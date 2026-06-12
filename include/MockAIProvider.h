#pragma once

#include "AIProvider.h"

#include <QString>

// Proveedor simulado usado cuando Ollama no está conectado.
class MockAIProvider : public AIProvider {
public:
    QString generateResponse(const Prompt &prompt) const override;

private:
    bool containsKeyword(const QString &text, const QString &keyword) const;
};
