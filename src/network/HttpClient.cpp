#include "HttpClient.h"
#include <QNetworkReply>

HttpClient::HttpClient(QObject *parent) : QObject(parent) {}

void HttpClient::get(const QUrl &url, std::function<void(QByteArray)> onSuccess)
{
    QNetworkReply *reply = m_manager.get(QNetworkRequest(url));
    connect(reply, &QNetworkReply::finished, this, [reply, onSuccess]() {
        if (reply->error() == QNetworkReply::NoError)
            onSuccess(reply->readAll());
        reply->deleteLater();
    });
}
