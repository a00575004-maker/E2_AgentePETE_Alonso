# Conclusión personal

Durante este proyecto aprendí a separar mejor las responsabilidades dentro de una aplicación orientada a objetos. Antes era fácil pensar que toda la lógica podía estar dentro de la interfaz, pero al trabajar en `Prompt`, `Message` y el flujo del controlador entendí que cada clase debe tener una función específica.

Mi principal aprendizaje fue que validar entradas es una parte importante del diseño, no solo un detalle extra. Si el usuario escribe un prompt vacío o demasiado largo, el sistema debe responder de forma controlada y no continuar con datos inválidos.

El concepto que más me ayudó fue el encapsulamiento, porque permite proteger el estado interno de cada objeto. En `Prompt`, por ejemplo, el texto no se modifica directamente desde otras clases; primero pasa por limpieza y validación.

También entendí mejor la importancia del polimorfismo. Al usar una clase abstracta como `AIProvider`, el sistema puede trabajar con un proveedor simulado o con Ollama sin cambiar la estructura principal del controlador.

La parte que considero mejor lograda fue la creación de `Prompt`, porque conecta directamente con el objetivo del proyecto: recibir el texto del usuario y prepararlo para que pueda procesarse correctamente. La parte que quedaría como mejora futura es completar la conexión real con Ollama mediante HTTP/JSON.

Como experiencia de trabajo en equipo, aprendí que es importante dividir responsabilidades y usar GitHub con ramas y Pull Requests para evitar afectar directamente el trabajo de los demás. Mi aportación quedó registrada en una rama propia y en un Pull Request para que el equipo pudiera revisarla antes de integrarla.
