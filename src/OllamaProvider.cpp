#include "OllamaProvider.h"
#include "Prompt.h"

QString OllamaProvider::generateResponse(const Prompt &prompt) const
{
    // Versión de baja resolución: aquí se deja preparado el texto que se enviaría
    // por HTTP/JSON a Ollama en una versión completamente integrada.
    return "[Ollama pendiente de conexión] Prompt preparado:\n" + prompt.ollamaPrompt();
}
