# APE7 · Comunicación serial con ESP32

> Práctica de **Sistemas Digitales** sobre **UART, I2C y SPI**, usando un ESP32-WROOM-32, una OLED SSD1306 y simulación en Wokwi.

Este repositorio reúne los códigos, las tablas de medición, las evidencias y el material teórico de la entrega. La organización por roles está en [`APE7-roles/`](APE7-roles/) y los archivos que se entregan están en [`APE7/`](APE7/).

**Estado actual:** los cuatro códigos base, el esquema de Wokwi, las tablas y la respuesta gráfica de P4 están listos. Las capturas, los enlaces compartidos, las mediciones en la placa y el informe final todavía están pendientes.

## Accesos rápidos

| Recurso | Ubicación |
|---|---|
| Códigos de UART, I2C, OLED y SPI | [`APE7/`](APE7/) |
| Esquema para importar en Wokwi | [`APE7/diagram.json`](APE7/diagram.json) |
| Tablas para completar durante la sesión | [`APE7/tablas.md`](APE7/tablas.md) |
| Figura y explicación de P4 | [`APE7/P4_trama_8N1.md`](APE7/P4_trama_8N1.md) |
| Checklist y nombres de las evidencias | [`APE7/evidencias/README.md`](APE7/evidencias/README.md) |
| Consigna y distribución del trabajo | [`APE7-roles/LEEME.md`](APE7-roles/LEEME.md) |

## Estructura de la entrega

```text
AP07-Sistemas-Digitales/
├── README.md
├── APE7/
│   ├── codigo1_uart.ino
│   ├── codigo2_escaner.ino
│   ├── codigo3_lcd.ino
│   ├── codigo4_spi.ino
│   ├── diagram.json
│   ├── tablas.md
│   ├── P4_trama_8N1.md
│   ├── APE7_informe.pdf              ← pendiente
│   └── evidencias/
│       ├── P4_trama.png
│       ├── P4_trama_8N1.svg
│       └── capturas y fotos          ← pendientes
└── APE7-roles/
    └── guías y archivos de trabajo por integrante
```

El nombre `codigo3_lcd.ino` se conserva porque así lo solicita la guía, pero el código está adaptado a la **OLED SSD1306 de 128×64**, no a una LCD 16×2.

## Puesta en marcha

### 1. Preparar el entorno

- Instalar **Arduino IDE** y el paquete de placas **ESP32 de Espressif 3.x**.
- Seleccionar la placa **DOIT ESP32 DEVKIT V1**.
- Para el Código 3, instalar las librerías **Adafruit SSD1306** y **Adafruit GFX Library**.
- Abrir el Monitor Serie a **115200 baudios** para leer los mensajes de depuración.

### 2. Ejecutar la parte de Dome en Wokwi

1. Crear un proyecto ESP32 en [Wokwi](https://wokwi.com/).
2. Reemplazar el contenido de `diagram.json` por el de [`APE7/diagram.json`](APE7/diagram.json).
3. Agregar las librerías **Adafruit SSD1306** y **Adafruit GFX Library** desde el Library Manager.
4. Ejecutar primero [`codigo2_escaner.ino`](APE7/codigo2_escaner.ino). El esquema configura la OLED simulada en `0x3C`; hay que confirmar esa dirección en el Monitor Serie.
5. Ejecutar después [`codigo3_lcd.ino`](APE7/codigo3_lcd.ino) y verificar que aparezcan el texto y el contador.
6. Guardar dos capturas:
   - `esquema_wokwi.png`: circuito completo.
   - `B1_wokwi_oled.png`: OLED simulada funcionando.
7. Guardar el proyecto y registrar su enlace en la sección [Enlaces del grupo](#enlaces-del-grupo).

> Wokwi se usa para **B1 y el esquema**. Las Partes A y B deben probarse también en la placa real para cumplir la rúbrica.

### 3. Medir en la placa real

| Orden | Prueba | Responsable | Qué registrar |
|---|---|---|---|
| 1 | Montaje y revisión | Jaime | Foto del circuito y conexiones |
| 2 | UART: A1–A4 | Alejo | Tabla A y capturas A1/A2 |
| 3 | I2C + OLED: B1–B4 | Ivett | Tabla B y capturas B2/B3 |
| 4 | SPI: C1–C3 | Melissa | Tabla C y capturas C1/C2 |

Los valores se escriben en [`APE7/tablas.md`](APE7/tablas.md) **durante la sesión**, usando lo observado en la placa. No se completan con resultados esperados o supuestos.

## Conexiones principales

| Interfaz | Conexión |
|---|---|
| UART | GPIO4 (TX1) → GPIO16 (RX2) |
| I2C | SDA → GPIO21 · SCL → GPIO22 |
| OLED | VCC → 3V3 · GND → GND |
| SPI | GPIO23 (MOSI) → GPIO19 (MISO) |
| SPI sin lazo | SCK → GPIO18 · CS → GPIO5 |

La dirección `0x3C` ya está configurada para la OLED del esquema de Wokwi. En la placa real se debe usar la dirección que informe el escáner y, si fuera distinta, actualizar `DIR_OLED` en el Código 3.

## Qué hace cada código

| Archivo | Interfaz | Función |
|---|---|---|
| `codigo1_uart.ino` | UART | Envía mensajes entre UART1 y UART2, muestra lo recibido y mide el tiempo de transmisión. |
| `codigo2_escaner.ino` | I2C | Recorre las direcciones del bus e informa cuáles responden con ACK. |
| `codigo3_lcd.ino` | I2C | Comprueba la respuesta de la OLED y muestra un texto con un contador. |
| `codigo4_spi.ino` | SPI | Envía cinco bytes por un lazo MOSI–MISO y compara lo transmitido con lo recibido. |

## P4 · Trama 8N1 de la letra «H»

La letra «H» es `0x48 = 0100 1000₂`. UART envía primero el bit menos significativo, por lo que el orden en la línea es `d0…d7 = 0 0 0 1 0 0 1 0`. A 9600 baudios, cada bit dura aproximadamente `104,2 µs` y la trama completa de diez bits tarda `1,04 ms`.

![Trama UART 8N1 de la letra H](APE7/evidencias/P4_trama.png)

La explicación lista para incorporar al informe está en [`APE7/P4_trama_8N1.md`](APE7/P4_trama_8N1.md).

## Evidencias y resultados

Las imágenes se guardan en [`APE7/evidencias/`](APE7/evidencias/) con nombres normalizados:

| Archivo | Evidencia |
|---|---|
| `circuito.jpg` | Montaje completo en la placa |
| `A1_uart_9600.png` | UART con velocidades iguales |
| `A2_uart_4800.png` | UART con velocidades distintas |
| `esquema_wokwi.png` | Esquema completo de Wokwi |
| `B1_wokwi_oled.png` | OLED simulada |
| `B2_escaner.png` | Dirección I2C detectada |
| `B3_oled_real.jpg` | OLED real mostrando texto y contador |
| `C1_spi_cable.png` | SPI con el lazo conectado |
| `C2_spi_sin_cable.png` | SPI sin el lazo |

Antes de cerrar la entrega hay que comprobar que cada captura coincida con la tabla correspondiente. Una imagen teórica o una captura de Wokwi **no reemplaza** una evidencia de hardware cuando la guía exige placa real.

## Roles del grupo

| Integrante | Responsabilidad principal |
|---|---|
| Jaime | Montaje, fotos, materiales, esquema de conexiones y P8 |
| Alejo | Mediciones UART, Tabla A, P1–P3 y conclusión UART |
| Ivett | Mediciones I2C/OLED, Tabla B, P5–P6 y conclusión I2C |
| Dome | Wokwi, repositorio, evidencias, tablas y P4 |
| Melissa | Mediciones SPI, Tabla C, P7, conclusión SPI e informe final |

## Checklist de cierre

- [x] Cuatro códigos `.ino` reunidos en `APE7/`.
- [x] Esquema `diagram.json` preparado para Wokwi.
- [x] Tablas A, B y C listas para completar.
- [x] Figura y explicación de P4.
- [ ] Proyecto de Wokwi guardado y enlace compartido.
- [ ] Capturas `esquema_wokwi.png` y `B1_wokwi_oled.png`.
- [ ] Mediciones de placa volcadas en `tablas.md`.
- [ ] Evidencias A, B y C renombradas y revisadas.
- [ ] Códigos actualizados si algún valor cambió durante las pruebas.
- [ ] `APE7_informe.pdf` incorporado a la carpeta `APE7/`.

## Enlaces del grupo

- **Proyecto de Wokwi:** pendiente de guardar y compartir.
- **Carpeta de evidencias en Drive:** pendiente de compartir.
- **Informe final:** pendiente de incorporar como `APE7/APE7_informe.pdf`.

## Seguridad durante el montaje

- Conectar y desconectar cables **con el USB desenchufado**. Las únicas excepciones son los lazos D4→RX2 y D23→D19 cuando una prueba pide retirarlos con la placa encendida.
- No usar **GPIO6–GPIO11**.
- Alimentar la OLED con **3V3** y verificar que VCC no quede conectada a GND.
- Revisar el cableado antes de energizar la placa.

## Uso de IA en esta actualización

Se utilizó **el Gentleman (Pi)** como asistente para organizar los archivos del repositorio, redactar esta documentación y generar la figura teórica de P4 a partir de los datos de la consigna. El grupo debe revisar el material y completar las evidencias con sus propias ejecuciones y mediciones; no se generaron resultados experimentales ni capturas de pruebas que todavía no se realizaron.
