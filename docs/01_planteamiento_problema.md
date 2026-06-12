# Planteamiento del problema

## Situación problema

Muchas personas tienen dificultades para organizar tareas, pendientes, recordatorios y actividades diarias. Aunque existen herramientas de productividad, a veces el usuario necesita una forma más directa de escribir una solicitud en lenguaje natural y recibir una respuesta rápida.

El problema principal es diseñar una aplicación que pueda recibir una solicitud escrita por el usuario, procesarla y responder de forma clara, manteniendo una estructura de código orientada a objetos.

## Variables y elementos involucrados

- **Usuario:** persona que escribe una solicitud en la interfaz.
- **Prompt:** texto ingresado por el usuario.
- **Mensaje:** elemento que se muestra en el historial de conversación.
- **Controlador de chat:** clase que coordina la validación del prompt y la generación de una respuesta.
- **Proveedor de IA:** componente responsable de generar una respuesta real o simulada.
- **Interfaz gráfica:** ventana Qt que permite escribir, enviar y visualizar respuestas.

## Restricciones del proyecto

- Debe estar desarrollado en C++.
- Debe usar Qt para la interfaz gráfica.
- Debe organizarse con clases.
- Debe validar entradas del usuario.
- Debe permitir una interacción básica completa.
- Puede usar Ollama o un proveedor simulado.

## Solución propuesta

La solución consiste en una aplicación Qt donde el usuario escribe un prompt. El sistema crea un objeto `Prompt`, valida el contenido y, si el texto es válido, lo envía al `ChatController`. Después, el controlador usa un proveedor de IA para generar una respuesta. En esta evidencia se usa `MockAIProvider`, pero la arquitectura permite cambiarlo por `OllamaProvider`.

Esta solución permite separar responsabilidades: la interfaz gráfica no valida directamente toda la lógica, sino que delega esa tarea a clases específicas.
