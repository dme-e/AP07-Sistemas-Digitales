# Tablas APE 7 (llenar con lo medido en la placa)

## Tabla A — UART
Tiempo calculado = bytes × 10 ÷ baudios × 1 000 000 (10 bytes → 10 416,7 µs a 9600 y 868,1 µs a 115200; 11 bytes → 11 458,3 µs y 954,9 µs).

| Prueba | BAUD_TX | BAUD_RX | Cable GPIO4-GPIO16 | ¿Llega el mensaje correcto? | Bytes | Tiempo medido (µs) | Tiempo calculado (µs) |
|---|---|---|---|---|---|---|---|
| A1 | 9600 | 9600 | Sí | | | | |
| A2 | 9600 | 9600 | No | | | | |
| A3 | 115200 | 115200 | Sí | | | | |
| A4 | 9600 | 4800 | Sí | | | | |

Texto exacto de "Recibido" en A2: …
Texto exacto de "Recibido" en A4: …

## Tabla B — I2C y pantalla (OLED SSD1306)
| Prueba | Situación | Resultado observado |
|---|---|---|
| B1 | Escáner con la OLED conectada | Dirección encontrada: |
| B2 | Escáner sin el cable SDA | |
| B3 | Código 3 con la dirección correcta | |
| B4 | Código 3 con DIR_OLED = 0x20 | |

## Tabla C — SPI
| Prueba | Cable GPIO23-GPIO19 | Frecuencia | Bytes que coinciden (de 5) | Valores recibidos |
|---|---|---|---|---|
| C1 | Sí | 1 MHz | | |
| C2 | No | 1 MHz | | |
| C3 | Sí | 10 MHz | | |

Enviados: 0x41 0x55 0xAA 0x0F 0xF0.
