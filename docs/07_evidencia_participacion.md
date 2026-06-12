# Evidencia de participación individual

## Pull Request

Mi participación en el repositorio del equipo quedó registrada en el siguiente Pull Request:

https://github.com/a00575272-svg/AgentePETE/pull/4

## Rama utilizada

```text
alonso-prompt-message
```

## Commit principal

```text
Agregar clases Prompt y Message para preparar prompts de Ollama
```

## Archivos trabajados

```text
include/Prompt.h
src/Prompt.cpp
include/Message.h
src/Message.cpp
include/ChatController.h
src/ChatController.cpp
src/MainWindow.cpp
README.md
docs/aporte_alonso_prompt_message.md
docs/diagrama_clases.md
```

## Descripción de mi aportación

Mi parte consistió en recibir el texto del usuario, validarlo, organizarlo y prepararlo para que pudiera enviarse posteriormente a Ollama.

La clase `Prompt` limpia el texto, revisa que no esté vacío ni sea demasiado largo, y genera un prompt enriquecido mediante `ollamaPrompt()`.

La clase `Message` ayuda a representar los mensajes del historial, separando los mensajes del usuario, asistente, sistema y errores.

## Capturas incluidas

En la carpeta `docs/capturas/` se incluyen capturas del Pull Request y del push realizado desde la terminal como evidencia de participación.

## Captura del Pull Request

![Pull Request de Alonso](capturas/pull_request_alonso.png)

## Captura del push en terminal

![Push en terminal](capturas/push_terminal_alonso.png)
