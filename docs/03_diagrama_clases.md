# Diagrama de clases UML

```mermaid
classDiagram
    class QMainWindow

    class MainWindow {
        -QLabel* titleLabel_
        -QLabel* subtitleLabel_
        -QLineEdit* inputLine_
        -QPushButton* sendButton_
        -QTextEdit* historyText_
        -ChatController* controller_
        +MainWindow(QWidget* parent)
        +~MainWindow()
        -onSendClicked()
    }

    class ChatController {
        -AIProvider* provider_
        +ChatController()
        +~ChatController()
        +processPrompt(QString rawPrompt) QString
        +preparePromptForOllama(QString rawPrompt) QString
    }

    class Prompt {
        -QString text_
        -QString validationError_
        +Prompt()
        +Prompt(QString rawText)
        +setText(QString rawText) bool
        +text() QString
        +ollamaPrompt() QString
        +isValid() bool
        +validationError() QString
        +maxLength() int
        +normalize(QString rawText) QString
        +systemInstruction() QString
    }

    class Message {
        -Sender sender_
        -QString content_
        -QString validationError_
        +Message()
        +Message(Sender sender, QString content)
        +sender() Sender
        +content() QString
        +validationError() QString
        +isValid() bool
        +setContent(QString content) bool
        +senderName() QString
        +toDisplayString() QString
        +fromUser(QString content) Message
        +fromAssistant(QString content) Message
        +system(QString content) Message
        +error(QString content) Message
        +maxLength() int
    }

    class AIProvider {
        <<abstract>>
        +generateResponse(Prompt prompt) QString
    }

    class MockAIProvider {
        +generateResponse(Prompt prompt) QString
        -containsKeyword(QString text, QString keyword) bool
    }

    class OllamaProvider {
        +generateResponse(Prompt prompt) QString
    }

    QMainWindow <|-- MainWindow
    MainWindow *-- ChatController
    ChatController *-- AIProvider
    AIProvider <|-- MockAIProvider
    AIProvider <|-- OllamaProvider
    ChatController ..> Prompt
    MainWindow ..> Message
    MainWindow ..> Prompt
    AIProvider ..> Prompt
```

## Argumentación del diseño

El diseño separa responsabilidades para evitar que una sola clase concentre toda la lógica. `MainWindow` se encarga de la interfaz, `ChatController` coordina el flujo principal, `Prompt` valida y prepara la entrada del usuario, `Message` representa los mensajes del historial y `AIProvider` permite cambiar el proveedor de respuesta sin modificar la interfaz.

La relación entre `AIProvider`, `MockAIProvider` y `OllamaProvider` permite aplicar herencia y polimorfismo. `ChatController` trabaja con un puntero a `AIProvider`, por lo que puede usar un proveedor simulado o uno real sin cambiar su lógica principal.
