# E2 Proyecto Integrador - Evidencia individual

**Proyecto:** AgentePETE  
**Estudiante:** Alonso Gómez González  
**Materia:** TC1030 Programación Orientada a Objetos  
**Evidencia:** E2. Proyecto Integrador  
**Repositorio del equipo:** https://github.com/a00575272-svg/AgentePETE  
**Pull Request individual:** https://github.com/a00575272-svg/AgentePETE/pull/4

## Descripción del proyecto

AgentePETE es un prototipo de aplicación de escritorio desarrollado en C++ con Qt. El objetivo es que el usuario pueda escribir una solicitud o prompt, procesarla dentro de la aplicación y recibir una respuesta mediante un proveedor simulado o, en una versión futura, mediante Ollama.

El proyecto busca ayudar con organización personal, tareas, recordatorios y solicitudes básicas desde una interfaz gráfica sencilla.

## Mi participación individual

Mi aportación principal fue trabajar en la capa que recibe, valida y prepara el texto escrito por el usuario.

Implementé y documenté las siguientes clases:

- `Prompt`: representa la entrada del usuario, limpia espacios innecesarios, valida que no esté vacía, limita su longitud y construye un prompt enriquecido para Ollama mediante `ollamaPrompt()`.
- `Message`: representa los mensajes mostrados en el historial de conversación y distingue mensajes del usuario, asistente, sistema y errores.
- `AIProvider`: clase abstracta que define el contrato para proveedores de respuesta.
- `MockAIProvider`: proveedor simulado que genera respuestas básicas cuando Ollama no está conectado.
- `OllamaProvider`: estructura preparada para conectar posteriormente con Ollama.

También se integró esta lógica con `ChatController` y `MainWindow` para validar entradas y mostrar errores básicos en la interfaz.

## Estructura del repositorio

```text
E2_AgentePETE_Alonso/
├── README.md
├── AgentePETE_Alonso.pro
├── CMakeLists.txt
├── include/
│   ├── AIProvider.h
│   ├── ChatController.h
│   ├── MainWindow.h
│   ├── Message.h
│   ├── MockAIProvider.h
│   ├── OllamaProvider.h
│   └── Prompt.h
├── src/
│   ├── ChatController.cpp
│   ├── MainWindow.cpp
│   ├── Message.cpp
│   ├── MockAIProvider.cpp
│   ├── OllamaProvider.cpp
│   ├── Prompt.cpp
│   └── main.cpp
└── docs/
    ├── 00_presentacion_proyecto.md
    ├── 01_planteamiento_problema.md
    ├── 02_objetos_clases.md
    ├── 03_diagrama_clases.md
    ├── 04_argumentacion_poo.md
    ├── 05_evidencia_ejecucion.md
    ├── 06_conclusion_personal.md
    ├── 07_evidencia_participacion.md
    └── capturas/
```

## Requisitos

- C++17
- Qt 6
- CMake 3.16 o superior, o Qt Creator con qmake

## Compilación con CMake

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

## Compilación con Qt Creator

1. Abrir Qt Creator.
2. Seleccionar `Open Project`.
3. Abrir `AgentePETE_Alonso.pro` o `CMakeLists.txt`.
4. Seleccionar un kit de Qt compatible.
5. Ejecutar el proyecto.

## Ejemplo de uso

1. Abrir la aplicación.
2. Escribir un prompt, por ejemplo: `recuérdame estudiar POO mañana`.
3. Presionar `Enviar`.
4. La aplicación valida el texto, lo procesa y muestra una respuesta simulada.

## Validaciones implementadas

- Prompt vacío.
- Prompt con solo espacios.
- Prompt mayor a 500 caracteres.
- Mensaje vacío.
- Mensaje mayor a 2000 caracteres.

## Conceptos de POO aplicados

- Clases y objetos.
- Encapsulamiento.
- Composición.
- Herencia.
- Polimorfismo.
- Clase abstracta.
- Sobrecarga de constructores.
- Sobreescritura de métodos.
- Modificadores de acceso.

## Limitaciones

- La conexión real con Ollama queda preparada, pero en esta evidencia se usa un proveedor simulado.
- No hay base de datos ni persistencia completa.
- La interfaz es de baja resolución, suficiente para demostrar el flujo principal.

## Mejoras futuras

- Conectar `OllamaProvider` con HTTP/JSON usando Qt Network.
- Agregar historial persistente de conversación.
- Agregar integración con calendario y recordatorios reales.
- Mejorar el diseño visual de la interfaz.
