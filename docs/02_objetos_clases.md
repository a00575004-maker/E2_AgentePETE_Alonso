# Objetos involucrados y clases

## 1. MainWindow

**Características:**

- Título de la aplicación.
- Campo de entrada.
- Botón de envío.
- Historial de conversación.
- Referencia a `ChatController`.

**Comportamientos:**

- Muestra la interfaz gráfica.
- Recibe el texto escrito por el usuario.
- Detecta cuando el usuario presiona `Enviar`.
- Muestra mensajes del usuario, del asistente o errores.

## 2. ChatController

**Características:**

- Contiene un proveedor de IA mediante `AIProvider`.
- Coordina el flujo entre prompt, validación y respuesta.

**Comportamientos:**

- Procesa el texto crudo del usuario.
- Crea objetos `Prompt`.
- Rechaza prompts inválidos.
- Solicita una respuesta al proveedor de IA.
- Prepara prompts para Ollama con `preparePromptForOllama()`.

## 3. Prompt

**Características:**

- Guarda el texto limpio del usuario.
- Guarda un posible mensaje de error de validación.
- Define una longitud máxima de 500 caracteres.

**Comportamientos:**

- Limpia espacios innecesarios con `normalize()`.
- Valida que el texto no esté vacío.
- Valida que el texto no exceda la longitud máxima.
- Construye un prompt enriquecido para Ollama con `ollamaPrompt()`.

## 4. Message

**Características:**

- Guarda el contenido de un mensaje.
- Guarda el emisor del mensaje.
- Maneja mensajes de usuario, asistente, sistema y error.

**Comportamientos:**

- Valida que el mensaje no esté vacío.
- Convierte el mensaje a texto visible con `toDisplayString()`.
- Genera mensajes mediante métodos como `fromUser()`, `fromAssistant()` y `error()`.

## 5. AIProvider

**Características:**

- Es una clase abstracta.
- Define el contrato común para proveedores de respuesta.

**Comportamientos:**

- Declara el método virtual puro `generateResponse()`.

## 6. MockAIProvider

**Características:**

- Hereda de `AIProvider`.
- Responde sin conexión real a Ollama.

**Comportamientos:**

- Sobrescribe `generateResponse()`.
- Genera respuestas simuladas según palabras clave.

## 7. OllamaProvider

**Características:**

- Hereda de `AIProvider`.
- Representa el proveedor preparado para Ollama.

**Comportamientos:**

- Sobrescribe `generateResponse()`.
- En esta versión deja preparado el texto que se enviaría a Ollama.
