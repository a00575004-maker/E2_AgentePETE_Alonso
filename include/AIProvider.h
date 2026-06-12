#pragma once

#include <QString>

class Prompt;

// Clase abstracta que define el contrato para cualquier proveedor de IA.
class AIProvider {
public:
    virtual ~AIProvider() = default;

    // Método polimórfico: cada proveedor decide cómo generar la respuesta.
    virtual QString generateResponse(const Prompt &prompt) const = 0;
};
