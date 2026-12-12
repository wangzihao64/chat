#ifndef REGISTERDIALOG_H
#define REGISTERDIALOG_H

#include <QDialog>
#include "global.h"
namespace Ui {
class RegisterDialog;
}

class RegisterDialog : public QDialog
{
    Q_OBJECT

public:
    explicit RegisterDialog(QWidget *parent = nullptr);
    ~RegisterDialog();

private slots:
    void onGet_code_btnClicked();
    void solt_reg_mod_finish(ReqId id,QString res,ErrorCodes err);

private:
    void initHtthandlers();
    Ui::RegisterDialog *ui;
    void showTip(QString str,bool b_ok);
    QMap<ReqId,std::function<void(const QJsonObject)>> _handlers;
};

#endif // REGISTERDIALOG_H
