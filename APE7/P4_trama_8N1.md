# P4 — Trama UART 8N1 de la letra «H» (`0x48`)

![Trama UART 8N1 de la letra H](evidencias/P4_trama.png)

## Datos representados

- `0x48` en binario es `0100 1000`.
- UART transmite primero el bit menos significativo: `d0…d7 = 0 0 0 1 0 0 1 0`.
- El formato **8N1** contiene un bit de inicio (`0`), ocho bits de datos, **sin paridad** y un bit de parada (`1`).
- A 9600 baudios, cada bit dura `1 / 9600 s = 104,17 µs`; los diez bits de la trama ocupan `1041,7 µs ≈ 1,04 ms`.

## Respuesta para el informe

La letra «H» (`0x48`) se escribe `0100 1000` en binario, pero UART la transmite comenzando por el bit menos significativo, por eso el orden observado en la línea es `d0…d7 = 0 0 0 1 0 0 1 0`. La trama 8N1 empieza con un bit de inicio en `0`, continúa con los ocho bits de datos sin paridad y termina con un bit de parada en `1`, como se aprecia en la figura. La transición desde el reposo en `1` hasta el inicio en `0` marca el comienzo del carácter y permite sincronizar el muestreo del receptor; el bit de parada delimita el final y deja la línea lista para detectar el siguiente carácter. A 9600 baudios, cada bit dura aproximadamente `104,2 µs` y la trama completa de diez bits tarda `1,04 ms`.

## Archivo editable

La fuente vectorial está en [`evidencias/P4_trama_8N1.svg`](evidencias/P4_trama_8N1.svg). Para regenerar el PNG con ImageMagick:

```bash
magick -background white APE7/evidencias/P4_trama_8N1.svg APE7/evidencias/P4_trama.png
```
