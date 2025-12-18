#ifndef IDATABASE_H
#define IDATABASE_H

#include <QObject>
#include<QtSql>
#include<QSqlDatabase>
#include <QDataWidgetMapper>

class IDatabase : public QObject
{
    Q_OBJECT
public:

    static IDatabase& getInstance() {
        static IDatabase instance;
        return instance;
    }
    QString userLogin(QString userName,QString password);


private:
    explicit IDatabase(QObject *parent = nullptr);

    QSqlDatabase database;
    bool initDatabase();
    void addUser();

signals:
public:
    QSqlTableModel *patientTabModel;
    QItemSelectionModel *thePatientSelection;
    bool initPatientModel();
    bool searchPatient(QString filter);
    bool deleteCurrentPatient();
    bool submitPatientEdit();
    bool revertPatientEdit();
    int addNewPatient();
};

#endif // IDATABASE_H
