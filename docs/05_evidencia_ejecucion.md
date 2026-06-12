# Evidencia de ejecución

Esta sección documenta que el prototipo se ejecuta y que la validación de entradas funciona.

## Caso de prueba 1: prompt válido

**Entrada usada:**

```text
CREA UNA TAREA DE CAMILO DE COMPUTACION
```

**Resultado observado:**

La aplicación muestra el mensaje del usuario y una respuesta generada por AgentePETE, creando una tarea con fecha.

![Evidencia de ejecución](capturas/evidencia_ejecucion.png)

## Caso de prueba 2: prompt vacío

**Entrada usada:**

```text
[sin escribir nada]
```

**Resultado observado:**

La aplicación muestra un error controlado indicando que el prompt no puede estar vacío.

![Validación de prompt vacío](capturas/evidencia_prompt_vacio.png)

## Relación con mi aportación individual

Estas capturas evidencian la parte relacionada con la clase `Prompt`, ya que el sistema recibe el texto del usuario, valida que exista contenido y evita procesar entradas vacías. También muestran el flujo básico de la aplicación: entrada del usuario, procesamiento y salida visible.
