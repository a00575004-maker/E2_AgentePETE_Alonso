# Presentación del proyecto

## Nombre del proyecto

AgentePETE

## Descripción general

AgentePETE es un prototipo funcional de baja resolución desarrollado en C++ con Qt. La aplicación permite que un usuario escriba un prompt o solicitud en una interfaz gráfica, envíe esa solicitud y reciba una respuesta visible en el historial de conversación.

El proyecto está pensado como un asistente personal de organización. Su objetivo principal es ayudar al usuario a registrar tareas, recordatorios o solicitudes básicas.

## Objetivo del prototipo

El objetivo no es entregar una aplicación comercial completa, sino demostrar una solución funcional basada en Programación Orientada a Objetos. El prototipo busca mostrar:

- Interfaz gráfica en Qt.
- Entrada de texto del usuario.
- Validación de entradas.
- Procesamiento de la solicitud.
- Respuesta simulada o preparada para Ollama.
- Organización del código en clases.
- Uso de conceptos de POO.

## Participación individual de Alonso

Mi participación se enfocó en el procesamiento inicial del texto del usuario. Trabajé en la clase `Prompt`, encargada de limpiar, validar y preparar el prompt, y en la clase `Message`, encargada de representar mensajes del historial de conversación.

Además, para esta evidencia individual se documenta una arquitectura con `AIProvider`, `MockAIProvider` y `OllamaProvider`, con el objetivo de mostrar cómo el sistema puede usar herencia, polimorfismo y una clase abstracta para cambiar entre un proveedor simulado y uno real.
