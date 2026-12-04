# Evidencias de APE7

Esta carpeta reúne las capturas y fotos que respaldan los resultados del informe. **Las evidencias pendientes no deben reemplazarse por imágenes de ejemplo ni por resultados supuestos.**

## Checklist

| Archivo requerido | Qué debe mostrar | Responsable | Estado |
|---|---|---|---|
| `circuito.jpg` | Circuito completo armado en la placa real | Jaime | Pendiente |
| `A1_uart_9600.png` | Monitor Serie con el mensaje enviado y recibido a 9600 baudios | Alejo | Pendiente |
| `A2_uart_4800.png` | Monitor Serie con TX a 9600 y RX a 4800 baudios | Alejo | Pendiente |
| `esquema_wokwi.png` | Circuito completo del proyecto de Wokwi | Dome | Pendiente |
| `B1_wokwi_oled.png` | OLED simulada con el texto y el contador | Dome | Pendiente |
| `B2_escaner.png` | Escáner I2C con la dirección detectada | Ivett | Pendiente |
| `B3_oled_real.jpg` | OLED real mostrando el texto y el contador | Ivett + Jaime | Pendiente |
| `C1_spi_cable.png` | Monitor Serie con `Coinciden 5 de 5 bytes` | Melissa | Pendiente |
| `C2_spi_sin_cable.png` | Valores recibidos al retirar el lazo MOSI–MISO | Melissa | Pendiente |

La figura `P4_trama.png` se genera desde `P4_trama_8N1.svg`; es material teórico y no sustituye ninguna evidencia experimental.

## Cómo preparar las capturas

1. Usar capturas de pantalla completas, nítidas y recortadas solo si no se pierde información relevante.
2. Para `circuito.jpg` y `B3_oled_real.jpg`, usar buena iluminación y enfocar la placa y las conexiones.
3. Guardar cada archivo con el nombre exacto de la tabla para que el informe pueda citarlo sin ambigüedades.
4. Completar `../tablas.md` con los valores observados en la misma sesión.
5. Revisar que la imagen y la tabla muestren el mismo resultado antes de subir la evidencia.

> **Importante:** A y B deben probarse en la placa real. Wokwi se usa para B1 y el esquema; reemplazar las pruebas físicas por simulación reduce el puntaje de la rúbrica.
