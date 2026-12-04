# Dome — preparación de la entrega APE7
Preparar el material reproducible de Dome y documentar con claridad qué está listo y qué depende de Wokwi o de la placa real.
Alcance: `APE7/`, `README.md` y este seguimiento; sin push ni PR.

## Specs

### S1
> "bro revisa la carpeta \"/home/dome/Documents/computer-engineering/fifth-cycle/AP07-Sistemas-Digitales/APE7-roles/\" y ayudame a realizar lo que está asignado para dome que soy yo. Actualiza el repo y me ayduas a redactarel readme, de manera entendible, que quede super biene se readme"

### S2
> "Repo: crear la carpeta `APE7/` (estructura de abajo) y subir **ya** los 4 `.ino` (el Código 3 ya viene adaptado a la OLED) (están en las carpetas de Alejo, Ivett y Melissa) + `evidencias/esquema_wokwi.png` + `evidencias/B1_wokwi_oled.png`."

### S3
> "P4. Dibujen la trama 8N1 completa de la letra \"H\" (0x48): bit de inicio, los 8 datos en el orden en que salen y el bit de parada."

> "Una **figura** (onda cuadrada, no solo la tabla): eje horizontal con los 10 bits, cada uno de **104,2 µs** a 9600 baudios (trama completa ≈ 1,04 ms), rotulando *inicio*, *d0…d7* y *parada*."

> "Dos líneas de explicación: por qué sale primero el LSB y para qué sirven el bit de inicio y el de parada (sincronizar al receptor en cada carácter)."

### S4
> "Pasar el **link de la carpeta `APE7`** a Melissa (va en el informe). La rúbrica pide el repo con **los 4 códigos**."

## Tasks

- T1 — S1, S2, S4 — inline — Preparar `APE7/` con los cuatro códigos, el esquema de Wokwi, las tablas y la guía de evidencias — commit: `8948615`.
- T2 — S1, S3 — inline — Crear la figura de la trama UART 8N1 y la explicación de P4 — commit: `c97ae8c`.
- T3 — S1 — inline — Redactar el README principal con uso, estructura, estado y pasos siguientes — commits: `c262959`, `e357a3f`.
- T4 — S1-S4 — inline — Verificar archivos, enlaces, figura y diff; registrar resultados y cerrar la entrega local — commit de evidencia: `058a9c4`.

## Log

- L1 — Pedido original: "bro revisa la carpeta \"/home/dome/Documents/computer-engineering/fifth-cycle/AP07-Sistemas-Digitales/APE7-roles/\" y ayudame a realizar lo que está asignado para dome que soy yo. Actualiza el repo y me ayduas a redactarel readme, de manera entendible, que quede super biene se readme".
- L2 — Decisión: no fabricar capturas, enlaces de Wokwi/Drive ni mediciones de hardware; esos campos quedan identificados como pendientes.
- L3 — El explorador delegado falló sin devolver un relevamiento; se continuó con lectura directa de los archivos necesarios para editar.
- L4 — El espejo Engram no pudo crearse porque el binario instalado no admite `instance-id` y es anterior a v2.0.0-rc.11.
- L5 — T1: los cuatro `.ino`, `diagram.json` y `tablas.md` se copiaron y verificaron con `cmp`; la guía de evidencias distingue todos los elementos pendientes. Commit `8948615`.
- L6 — T2: se generó `P4_trama.png` de 1600×900 y se inspeccionó visualmente. Los píxeles de los niveles alto y bajo son `srgba(14,116,144,1)`; la secuencia y los 13 segmentos fueron comprobados sobre el SVG. Commit `c97ae8c`.
- L7 — T3: el README documenta inicio rápido, conexiones, códigos, roles, seguridad, evidencias, enlaces pendientes y uso de IA. Se verificaron 17 enlaces Markdown locales sin roturas. Commit `c262959`.
- L8 — Los primeros tres commits sumaban 542 líneas de autoría, pero cada unidad quedó por debajo de 400 líneas (229, 149 y 163). Tras ajustar los enlaces del README, el diff principal quedó en 540 líneas. No se publicó ningún PR; si se decide publicar la rama acumulada, revisar su división en PRs encadenados.
- L9 — Verificación final: 11 archivos requeridos presentes; seis copias idénticas a sus orígenes; JSON y conexiones válidos; P4 recalculada; SVG bien formado; PNG de 1600×900 inspeccionado; 18 enlaces/anclas válidos y todos los destinos de archivo versionados. `arduino-cli` no está instalado, por lo que no se compiló ningún `.ino`.
- L10 — Se corrigieron los enlaces que dependían de la carpeta local no versionada `APE7-roles/`; commit `e357a3f`. La evaluación RDD devolvió `reviewDue: false` para los rangos evaluados: riesgo medio bajo presupuesto en los rangos con nuevos archivos ejecutables y pasivo en los cambios exclusivamente documentales.
- L11 — La evidencia de verificación y seguimiento quedó registrada en `058a9c4`; este cierre solo documenta ese identificador.
