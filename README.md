# Fundamentos de Programación en C++

Ejercicios de la materia **Fundamentos de Programación**, escritos en C++.
Cada archivo `.cpp` es un programa independiente de consola.

## Temas que cubren los ejercicios

- Entrada y salida por consola, variables y operaciones aritméticas básicas.
- Condicionales (`if` / `else`) y cálculos aplicados: índice de masa corporal
  (IMC), impuestos, promedios, billetes y monedas, RFC y CURP.
- Ciclos `while`, `for` y `do while`, incluidos ciclos anidados.
- Números primos (comprobar si un número es primo, generar N primos y primos
  aleatorios) y potencias, con y sin la librería `math`.
- Geometría: áreas y perímetros de círculo y polígono, y clasificación de
  triángulos.
- Figuras con caracteres en consola: cuadrados con y sin relleno, rombo,
  triángulos equilátero e isósceles y corazones.
- Arreglos: llenado, recorrido y operaciones sobre arreglos.
- Ejercicios de clase, tareas y exámenes del curso.

## Cómo compilar un ejercicio

Con un compilador de C++ como `g++` (MinGW en Windows o GCC en Linux/macOS):

```bash
g++ "IMC.cpp" -o imc
./imc
```

En Windows el ejecutable se llama `imc.exe` y se corre con `.\imc.exe`.
También se puede abrir cualquier archivo en un IDE como Dev-C++ o Code::Blocks
y compilarlo y ejecutarlo desde ahí (F11 en Dev-C++).

> Nota: algunos ejercicios usan librerías propias de Windows/DOS
> (por ejemplo `conio.h` o `windows.h`), por lo que esos conviene compilarlos
> en Windows.
