#include "ChatController.h"
#include "AIProvider.h"
#include "MockAIProvider.h"
#include "Prompt.h"

ChatController::ChatController()
    : provider_(new MockAIProvider)
{
}

ChatController::~ChatController()
{
    delete provider_;
}

QString ChatController::processPrompt(const QString &rawPrompt) const
{
    Prompt prompt(rawPrompt);

    if (!prompt.isValid())
        return prompt.validationError();

    // En esta versión se usa MockAIProvider. Para conectar Ollama, se puede
    // cambiar provider_ por una instancia de OllamaProvider.
    return provider_->generateResponse(prompt);
}

QString ChatController::preparePromptForOllama(const QString &rawPrompt) const
{
    Prompt prompt(rawPrompt);

    if (!prompt.isValid())
        return "";

    return prompt.ollamaPrompt();
}
