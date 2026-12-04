# Cómo cargar los códigos del APE 7 (compu de Jaime)

Todo se sube desde una sola compu. Hacer los pasos 1 a 4 **una vez, antes de la sesión**.

## 1. Programas
1. Instalar **Arduino IDE 2** (arduino.cc/en/software).
2. Archivo → Preferencias → "URLs adicionales de gestor de placas", pegar:
   `https://espressif.github.io/arduino-esp32/package_esp32_index.json`
3. Herramientas → Placa → Gestor de placas → buscar **esp32** (de Espressif) → Instalar (versión 3.x).
4. Herramientas → Administrar bibliotecas → buscar **Adafruit SSD1306** → Instalar → cuando pregunte, elegir **Instalar todo** (así entra también Adafruit GFX). Solo la usa el Código 3.

## 2. Driver USB
Mirar el chip chiquito al lado del conector USB-C de la placa:
- dice **CP2102** → driver "CP210x" de Silicon Labs.
- dice **CH340** o **CH9102** → driver "CH340/CH341" o "CH9102" de WCH.

Instalar el que corresponda y reiniciar si lo pide. Al enchufar la placa debe aparecer un puerto nuevo (COM3, COM4… en Windows).

## 3. Elegir placa y puerto
- Herramientas → Placa → esp32 → **DOIT ESP32 DEVKIT V1**.
- Herramientas → Puerto → el COM que apareció al enchufar.

## 4. Bajar los códigos
En este repo: botón verde **Code → Download ZIP** y descomprimir. Al abrir un `.ino`, el IDE dice que tiene que estar dentro de una carpeta con su mismo nombre → **Aceptar** (la crea solo).

## 5. En la sesión: subir un código
1. Abrir el `.ino`.
2. **✓ Verificar** (tiene que terminar sin errores rojos).
3. **→ Subir**. Si se queda en `Connecting.....`, mantener apretado **BOOT** en la placa hasta que empiece a subir.
4. Abrir el **Monitor Serie** (lupa arriba a la derecha) y poner **115200 baudios**.

## Orden de la sesión
| Turno | Código | Cables que tienen que estar | Qué se tiene que ver |
|---|---|---|---|
| Jaime | `codigo2_escaner.ino` | OLED: VCC→3V3, GND→GND, SCL→D22, SDA→D21 | `Dispositivo encontrado en 0x3C` |
| Alejo | `codigo1_uart.ino` | D4 → RX2 | lo enviado = lo recibido (A1) |
| Ivett | `codigo2_escaner.ino` y `codigo3_lcd.ino` | OLED igual que arriba | dirección (B2) y texto + contador en la OLED (B3) |
| Melissa | `codigo4_spi.ino` | D23 → D19 | `Coinciden 5 de 5 bytes` (C1) |

Cada uno cambia en su turno lo que pide su prueba (velocidad, dirección, frecuencia) y vuelve a **Subir**. Antes de desarmar, confirmar con Dome que están todas las capturas.

## Si algo falla
- **No aparece el puerto**: otro cable USB (algunos solo cargan) o falta el driver del paso 2.
- **`Connecting.....` y se corta**: mantener BOOT apretado mientras sube.
- **El escáner no encuentra nada**: revisar SDA/SCL (no invertidos), que VCC vaya a **3V3** y el GND.
- **Error `Adafruit_SSD1306.h: No such file`**: falta la biblioteca del paso 1.4.
- **En el Monitor Serie salen símbolos raros**: la velocidad de abajo a la derecha no está en 115200.
