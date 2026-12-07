#include <stdio.h>

static void mostrar_menu(void) {
    printf("\n--- Menú principal ---\n");
    printf("1. Buscar archivos\n");
    printf("2. Escanear volumen\n");
    printf("3. Estadísticas\n");
    printf("4. Listado de volúmenes\n");
    printf("5. Buscar duplicados\n");
    printf("0. Salir\n");
    printf("Elige una opción: ");
}

static int leer_opcion(void) {
    char linea[32];
    int opcion;
    char extra;

    if (fgets(linea, sizeof(linea), stdin) == NULL) {
        return 0;
    }

    if (sscanf(linea, "%d %c", &opcion, &extra) == 1) {
        return opcion;
    }

    return -1;
}

int main(void) {
    int opcion;

    printf("Bienvenido a CCatalog\n");

    do {
        mostrar_menu();
        opcion = leer_opcion();

        switch (opcion) {
            case 1:
                printf("-> Buscar archivos (pendiente de implementar)\n");
                break;
            case 2:
                printf("-> Escanear volumen (pendiente de implementar)\n");
                break;
            case 3:
                printf("-> Estadísticas (pendiente de implementar)\n");
                break;
            case 4:
                printf("-> Listado de volúmenes (pendiente de implementar)\n");
                break;
            case 5:
                printf("-> Buscar duplicados (pendiente de implementar)\n");
                break;
            case 0:
                printf("Saliendo de CCatalog...\n");
                break;
            default:
                printf("Opción no válida. Introduce un número del 0 al 5.\n");
                break;
        }
    } while (opcion != 0);

    return 0;
}

