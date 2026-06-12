#include "MockAIProvider.h"
#include "Prompt.h"

QString MockAIProvider::generateResponse(const Prompt &prompt) const
{
    const QString lower = prompt.text().toLower();

    if (containsKeyword(lower, "hola"))
        return "[Simulado] ¡Hola! Soy AgentePETE, tu asistente personal. ¿En qué te puedo ayudar hoy?";

    if (containsKeyword(lower, "recordar") || containsKeyword(lower, "recuérdame"))
        return "[Simulado] Entendido, anotaré eso como un recordatorio. Función completa disponible en próxima sesión.";

    if (containsKeyword(lower, "calendario") || containsKeyword(lower, "evento"))
        return "[Simulado] Revisando tu calendario. La función de calendario sigue en desarrollo.";

    if (containsKeyword(lower, "tarea") || containsKeyword(lower, "pendiente"))
        return "[Simulado] He registrado tu tarea en la lista de pendientes.";

    return "[Simulado] Recibido. Aún estoy aprendiendo a manejar ese tipo de solicitud.";
}

bool MockAIProvider::containsKeyword(const QString &text, const QString &keyword) const
{
    return text.contains(keyword, Qt::CaseInsensitive);
}
