#include "idatabase.h"
#include <QCoreApplication>
#include <QSqlDatabase>
#include <QSqlQuery>
#include <QSqlError>
#include <QDebug>
#include <QString>

bool IDatabase::initDatabase()
{
    // 1. 添加 SQLite 驱动
    QSqlDatabase db = QSqlDatabase::addDatabase("QSQLITE");
    // 设置数据库文件路径（相对路径：程序运行目录；绝对路径示例："D:/MyDataBase.db"）
    db.setDatabaseName("MyDataBase.db");
    // SQLite 本身不需要用户名/密码，此处保留仅为兼容你的原有代码
    db.setUserName("admin");
    db.setPassword("123456");

    // 2. 打开数据库
    if (!db.open()) {
        qDebug() << "[错误] 数据库连接失败：" << db.lastError().text();
        return false;
    }
    qDebug() << "[信息] 数据库连接成功！";

    // 3. 显式开启 SQLite 外键支持（必须在数据库打开后执行）
    QSqlQuery pragmaQuery;
    if (!pragmaQuery.exec("PRAGMA foreign_keys = ON;")) {
        qDebug() << "[错误] 开启外键支持失败：" << pragmaQuery.lastError().text();
        db.close();
        return false;
    }

    // 辅助函数：判断表是否存在，不存在则创建
    auto createTableIfNotExist = [&](const QString& tableName, const QString& createSql) -> bool {
        // 检查表是否存在（SQLite 系统表 sqlite_master 存储元信息）
        QSqlQuery checkQuery;
        QString checkSql = QString("SELECT COUNT(*) FROM sqlite_master WHERE type='table' AND name='%1';").arg(tableName);
        if (!checkQuery.exec(checkSql)) {
            qDebug() << "[错误] 检查表 [" << tableName << "] 存在性失败：" << checkQuery.lastError().text();
            return false;
        }

        // 获取查询结果：count>0 表示表已存在
        checkQuery.next();
        int tableCount = checkQuery.value(0).toInt();
        if (tableCount > 0) {
            qDebug() << "[信息] 表 [" << tableName << "] 已存在，跳过创建";
            return true;
        }

        // 表不存在，执行创建语句
        QSqlQuery createQuery;
        if (!createQuery.exec(createSql)) {
            qDebug() << "[错误] 创建表 [" << tableName << "] 失败：" << createQuery.lastError().text();
            return false;
        }
        qDebug() << "[信息] 创建表 [" << tableName << "] 成功！";
        return true;
    };

    // 4. 逐个创建表（按依赖顺序：无外键的表先创建，移除COMMENT，改用--注释）
    // 4.1 创建 Patient 表
    QString sqlPatient = R"(
        CREATE TABLE Patient (
            ID TEXT NOT NULL, -- 患者ID
            ID_CARD TEXT NOT NULL, -- 身份证号
            NAME TEXT NOT NULL, -- 患者姓名
            SEX INTEGER, -- 性别（1/0）
            DOB TEXT, -- 出生日期
            HEIGHT REAL, -- 身高
            WEIGHT REAL, -- 体重
            MOBILEPHONE TEXT, -- 手机号
            AGE INTEGER, -- 年龄
            CREATEDTIMESTAMP TEXT, -- 创建时间戳
            PRIMARY KEY (ID)
        );
    )";
    if (!createTableIfNotExist("Patient", sqlPatient)) return false;

    // 4.2 创建 User 表
    QString sqlUser = R"(
        CREATE TABLE User (
            ID TEXT NOT NULL, -- 用户ID
            FULLNAME TEXT, -- 用户姓名
            USERNAME TEXT NOT NULL, -- 登录账号
            PASSWORD TEXT NOT NULL, -- 登录密码
            PRIMARY KEY (ID)
        );
    )";
    if (!createTableIfNotExist("User", sqlUser)) return false;

    // 4.3 创建 History 表（依赖 User 表）
    QString sqlHistory = R"(
        CREATE TABLE History (
            ID TEXT NOT NULL, -- 操作记录ID
            USER_ID TEXT, -- 操作用户ID
            EVENT TEXT, -- 操作事件
            TIMESTAMP TEXT, -- 操作时间
            PRIMARY KEY (ID),
            FOREIGN KEY (USER_ID) REFERENCES User(ID)
                ON DELETE SET NULL
                ON UPDATE CASCADE
        );
    )";
    if (!createTableIfNotExist("History", sqlHistory)) return false;

    // 4.4 创建 Department 表
    QString sqlDepartment = R"(
        CREATE TABLE Department (
            ID TEXT NOT NULL, -- 科室ID
            NAME TEXT NOT NULL, -- 科室名称
            PRIMARY KEY (ID)
        );
    )";
    if (!createTableIfNotExist("Department", sqlDepartment)) return false;

    // 4.5 创建 Doctor 表（依赖 Department 表）
    QString sqlDoctor = R"(
        CREATE TABLE Doctor (
            ID TEXT NOT NULL, -- 医生ID
            EMPLOYEEENO TEXT, -- 员工编号
            NAME TEXT NOT NULL, -- 医生姓名
            DEPARTMENT_ID TEXT, -- 所属科室ID
            PRIMARY KEY (ID),
            FOREIGN KEY (DEPARTMENT_ID) REFERENCES Department(ID)
                ON DELETE SET NULL
                ON UPDATE CASCADE
        );
    )";
    if (!createTableIfNotExist("Doctor", sqlDoctor)) return false;

    qDebug() << "[信息] 所有表初始化完成！";
    // 注：若程序后续需操作数据库，不要关闭；仅创建表可关闭
    // db.close();
    return true;
}

void IDatabase::addUser()
{
    QSqlQuery query;
    QString insertQuery = "INSERT INTO User (ID,FULLNAME,USERNAME,PASSWORD) VALUES ('1','joh','root','123456')";
    if (!query.exec(insertQuery)) {
       qDebug() << "插入数据失败:" << query.lastError();
    } else {
       qDebug() << "数据插入成功";
    }
}

bool IDatabase::initPatientModel()
{
    patientTabModel = new QSqlTableModel(this, database);
    patientTabModel->setTable("patient");
    patientTabModel->setEditStrategy(
        QSqlTableModel::OnManualSubmit);//数据保存方式，OnManualSubmit , OnRowChange
    patientTabModel->setSort(patientTabModel->fieldIndex("name"), Qt::AscendingOrder); //排序
    if (!(patientTabModel->select()))//查询数据
        return false;

    thePatientSelection = new QItemSelectionModel(patientTabModel);
    return true;
}

bool IDatabase::searchPatient(QString filter)
{
    patientTabModel->setFilter(filter);
    return patientTabModel->select();
}

bool IDatabase::deleteCurrentPatient()
{
    QModelIndex curIndex = thePatientSelection->currentIndex();
    patientTabModel->removeRow(curIndex.row());
    patientTabModel->submitAll();
    patientTabModel->select();
}

bool IDatabase::submitPatientEdit()
{
    return patientTabModel->submitAll();
}

bool IDatabase::revertPatientEdit()
{
    patientTabModel->revertAll();
}

int IDatabase::addNewPatient()
{
    patientTabModel->insertRow(patientTabModel->rowCount(),QModelIndex());
    QModelIndex curIndex = patientTabModel->index(patientTabModel->rowCount() - 1,
                                                  1); //创建最后一行的ModelIndex

    int curRecNo = curIndex.row();
    QSqlRecord curRec = patientTabModel->record(curRecNo); //获取当前记录
    curRec.setValue("CREATEDTIMESTAMP", QDateTime::currentDateTime().toString("yyyy-MM-dd"));
    curRec.setValue("ID", QUuid::createUuid().toString(QUuid::WithoutBraces));

    patientTabModel->setRecord(curRecNo, curRec);

    return curIndex.row();
}

QString IDatabase::userLogin(QString userName, QString password)
{
    QSqlQuery query;
    query.prepare("select USERNAME,PASSWORD from User where USERNAME = :user_name");
    query.bindValue(":user_name",userName);
    query.exec();
    if(query.first()&&query.value("USERNAME").isValid()){
        QString passwd = query.value("PASSWORD").toString();
        if(password==passwd){
            return "ok";
        }
        qDebug()<<"密码错误";
    }
    qDebug()<<"账号错误";
    return "no";
}

IDatabase::IDatabase(QObject *parent) : QObject(parent)
{
    initDatabase();
   // addUser();
}
