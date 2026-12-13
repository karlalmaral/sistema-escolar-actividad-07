# Sistema Escolar - Actividad 07: Paso por referencia

Séptima actividad del curso de POO en C++. Se eliminan las variables globales y
se pasan los arreglos y el contador como parámetros, usando referencias.

## 🎯 Temas

- Paso por referencia (`&`).
- Arreglos como parámetros (decaen a punteros).
- Punteros: `&` (dirección) y `*` (desreferencia).

## 📋 Ejercicio

Modificar todas las funciones para que reciban los arreglos por referencia:

```cpp
registrarAlumno(
    nombres,
    edades,
    promedios
);
```

Agregar una función:

```text
Intercambiar dos alumnos
```

para entender referencias.

## 🗂️ Estructura

```text
actividad-07/
├── src/
│   └── main.cpp
├── Makefile
├── README.md
└── .gitignore
```

## 🚀 Compilar y ejecutar

```bash
make
./programa
```

## 🧠 Notas de implementación

- Los arreglos se pasan como `tipo nombre[]` (equivalente a un puntero al primer
  elemento); los cambios en sus elementos se reflejan en el original.
- La variable `cantidad` se pasa como `int &cantidad` en las funciones que la
  **modifican** (registrar, eliminar).
- Las funciones que solo leen usan `const` para dejar claro que no modifican.
- `intercambiarAlumnos()` pide dos posiciones y **intercambia todos los campos**
  (nombre, edad y promedio) usando variables temporales.
- En la llamada **no** se escribe `&`: solo va en la declaración/definición.

## 🖥️ Ejemplo de ejecución

```text
===== MENU =====
1 Registrar alumno
2 Mostrar todos los alumnos
3 Buscar alumno por nombre
4 Eliminar alumno
5 Modificar alumno
6 Intercambiar dos alumnos
7 Salir
Selecciona una opcion: 6
Posicion del primer alumno (1-2): 1
Posicion del segundo alumno (1-2): 2
Se intercambiaran Ana con Luis
Alumnos intercambiados correctamente.
```

## 👤 Autor

Karla Almaral — karlaracely.almaral@icloud.com

## 📄 Licencia

Uso académico.
