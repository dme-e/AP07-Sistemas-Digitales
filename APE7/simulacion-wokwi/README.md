# Simulación en Wokwi del APE 7

Las mediciones de Wokwi del informe salen de estas corridas. Se hicieron con `wokwi-cli`, usando los mismos 4 códigos de `APE7/` y el `diagram.json` de esta carpeta: ESP32 DevKit V1, OLED SSD1306 en 0x3C y los dos cables de lazo D4→RX2 y D23→D19.

Los registros del Monitor Serie están en `logs/`. Se les quitaron las líneas de arranque del ESP32.

| Prueba | Código | Qué se cambió | Resultado en Wokwi | Log |
|---|---|---|---|---|
| A1 | codigo1_uart | nada (9600/9600, con cable) | llega "Hola UNL 1"; 10 460 µs (teórico 10 416,7) | `A1-serial.log` |
| A2 | codigo1_uart | sin el cable D4→RX2 | "Recibido" vacío; 10 461 µs | `A2-serial.log` |
| A3 | codigo1_uart | `BAUD_TX = BAUD_RX = 115200` | llega completo; 909 a 911 µs (teórico 868,1) | `A3-serial.log` |
| A4 | codigo1_uart | `BAUD_RX = 4800` | 5 caracteres de basura | `A4-serial.log` |
| B1 | codigo2_escaner | nada | `Dispositivo encontrado en 0x3C` | `B1-serial.log` |
| B2 | codigo2_escaner | sin el cable SDA (D21) | `No se encontro ningun dispositivo` | `B2-serial.log` |
| B3 | codigo3_lcd | `DIR_OLED 0x3C` | ACK; la OLED muestra el título y el contador (`B1_wokwi_oled.png`) | `B3-serial.log` |
| B4 | codigo3_lcd | `DIR_OLED 0x20` | NACK: "Nadie respondio en 0x20" | `B4-serial.log` |
| C1 | codigo4_spi | nada (1 MHz, con cable) | `Coinciden 5 de 5 bytes` | `C1-serial.log` |
| C2 | codigo4_spi | sin el cable D23→D19 | llega 0x00 en todos (`0 de 5`) | `C2-serial.log` |
| C3 | codigo4_spi | `FRECUENCIA = 10000000` | `Coinciden 5 de 5 bytes` | `C3-serial.log` |

Estos datos son **simulación**. Las tablas del informe tienen columnas aparte para los valores de la placa real.

## Repetir una prueba
1. Compilar el sketch para que genere el `.bin` y el `.elf`:
   `arduino-cli compile --fqbn esp32:esp32:esp32doit-devkit-v1 --output-dir build <carpeta-del-sketch>`
2. Dejar junto a `diagram.json` un `wokwi.toml` que apunte a `build/<sketch>.ino.merged.bin` y `build/<sketch>.ino.elf`.
3. Correr `wokwi-cli --timeout 6000 --serial-log-file serial.log .`
   - Termina con código de salida 42 cuando se cumple el `--timeout`. Es lo esperado.
   - Para las pruebas sin cable, borrar esa conexión en `diagram.json` antes de correr.
