# Argumentación de Programación Orientada a Objetos

## Clases y objetos

El proyecto está dividido en clases con responsabilidades claras:

- `MainWindow`: interfaz gráfica.
- `ChatController`: flujo principal del chat.
- `Prompt`: entrada del usuario y validaciones.
- `Message`: representación de mensajes.
- `AIProvider`: contrato abstracto para proveedores de IA.
- `MockAIProvider`: proveedor simulado.
- `OllamaProvider`: proveedor preparado para conexión con Ollama.

Esto evita que todo el código quede concentrado en `main.cpp` o en la ventana gráfica.

## Encapsulamiento

El encapsulamiento se observa porque los atributos principales están declarados como `private`. Por ejemplo, en `Prompt` los atributos `text_` y `validationError_` no se modifican directamente desde fuera de la clase. Para acceder a ellos se usan métodos públicos como `text()`, `isValid()` y `validationError()`.

Esto protege el estado interno del objeto y evita que otras partes del programa alteren datos sin pasar por las validaciones.

## Modificadores de acceso

Se usan modificadores de acceso para controlar la visibilidad:

- `public`: métodos que otras clases pueden usar, como `processPrompt()` o `ollamaPrompt()`.
- `private`: atributos internos y métodos auxiliares, como `provider_`, `text_` o `containsKeyword()`.

En `MockAIProvider`, el método `containsKeyword()` es privado porque solo se usa internamente para generar respuestas simuladas.

## Herencia

La herencia aparece en dos partes importantes:

1. `MainWindow` hereda de `QMainWindow`, lo que permite construir una ventana usando la estructura de Qt.
2. `MockAIProvider` y `OllamaProvider` heredan de `AIProvider`, compartiendo un mismo contrato para generar respuestas.

Esto permite modelar diferentes tipos de proveedores sin duplicar la lógica del controlador.

## Clase abstracta

`AIProvider` funciona como clase abstracta porque declara el método virtual puro:

```cpp
virtual QString generateResponse(const Prompt &prompt) const = 0;
```

Esto significa que no se crea un objeto directo de `AIProvider`. En su lugar, se crean objetos de clases derivadas como `MockAIProvider` u `OllamaProvider`.

## Polimorfismo

El polimorfismo se aplica porque `ChatController` trabaja con un puntero de tipo `AIProvider*`:

```cpp
AIProvider *provider_;
```

Aunque el tipo declarado es `AIProvider`, en ejecución puede apuntar a un `MockAIProvider` o a un `OllamaProvider`. Esto permite cambiar el proveedor de respuesta sin modificar la lógica principal de `ChatController`.

## Sobreescritura de métodos

La sobreescritura se observa cuando las clases derivadas implementan el método definido en la clase abstracta:

```cpp
QString MockAIProvider::generateResponse(const Prompt &prompt) const
```

También se marca con `override` en el archivo de encabezado:

```cpp
QString generateResponse(const Prompt &prompt) const override;
```

Esto indica que la clase derivada está redefiniendo un comportamiento declarado en la clase base.

## Sobrecarga

La sobrecarga aparece en los constructores de `Prompt` y `Message`.

En `Prompt` existen dos formas de crear el objeto:

```cpp
Prompt();
Prompt(const QString &rawText);
```

Esto permite crear un prompt vacío o crear directamente un prompt con el texto del usuario.

En `Message` también existen diferentes constructores:

```cpp
Message();
Message(Sender sender, const QString &content);
```

## Validación de entradas

El sistema valida las entradas del usuario mediante la clase `Prompt`.

Validaciones principales:

- El prompt no puede estar vacío.
- El prompt no puede contener solo espacios.
- El prompt no puede superar 500 caracteres.

La clase `Message` también valida que los mensajes no estén vacíos y que no superen 2000 caracteres.

Estas validaciones evitan que la aplicación procese datos inválidos y ayudan a manejar errores básicos sin cerrar la aplicación.
