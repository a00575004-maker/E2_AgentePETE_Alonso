#pragma once

#include <QString>

class AIProvider;

class ChatController {
public:
    ChatController();
    ~ChatController();

    QString processPrompt(const QString &rawPrompt) const;
    QString preparePromptForOllama(const QString &rawPrompt) const;

private:
    AIProvider *provider_;
};
