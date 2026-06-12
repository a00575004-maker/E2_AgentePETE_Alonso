#pragma once

#include "AIProvider.h"

#include <QString>

// Proveedor preparado para enviar prompts a Ollama.
// En esta versión de baja resolución se deja como clase separada para mostrar
// la arquitectura y permitir reemplazar MockAIProvider sin cambiar la interfaz.
class OllamaProvider : public AIProvider {
public:
    QString generateResponse(const Prompt &prompt) const override;
};
