# Segundo Parcial PAV

Proyecto en C++ que modela un **País** con ciudades del **Norte** y del **Sur**, utilizando herencia, polimorfismo y el patrón **Singleton**.

## Estructura de clases

```
DtCiudad (datatype abstracto)
├── DtCiudadNorte  (agrega tempMaxima)
└── DtCiudadSur    (agrega tempMinima)

Ciudad (entidad base)
├── CiudadNorte    (agrega tempMaxima)
└── CiudadSur      (agrega tempMinima)

Pais (Singleton)
  └── list<Ciudad*> ciudades

Controlador (fachada)
  └── Pais* pais
```

## Carpetas

| Carpeta      | Contenido                            |
| ------------ | ------------------------------------ |
| `entities/`  | Clases del dominio (Pais, Ciudad...) |
| `datatypes/` | DTOs para transferencia de datos     |

## Compilar y ejecutar

```bash
make
./programa
```

## Limpiar

```bash
make clean
```

## Requisitos

- Compilador `g++` con soporte C++11
- `make`
