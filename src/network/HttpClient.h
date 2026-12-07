#pragma once
#include <QObject>
#include <QNetworkAccessManager>
#include <functional>

class HttpClient : public QObject
{
    Q_OBJECT
public:
    explicit HttpClient(QObject *parent = nullptr);
    void get(const QUrl &url, std::function<void(QByteArray)> onSuccess);

private:
    QNetworkAccessManager m_manager;
};
