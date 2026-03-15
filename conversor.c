#include <stdio.h>

int main() {
    int opcion;
    double cantidad, resultado;
    
    // Tipos de cambio aproximados (puedes actualizarlos)
    const double Q_to_USD = 0.13; // 1 Quetzal = 0.13 USD
    const double Q_to_EUR = 0.12; // 1 Quetzal = 0.12 EUR
    const double USD_to_Q = 7.75; // 1 USD = 7.75 Quetzales
    const double USD_to_EUR = 0.91; // 1 USD = 0.91 EUR
    const double EUR_to_Q = 8.53; // 1 EUR = 8.53 Quetzales
    const double EUR_to_USD = 1.10; // 1 EUR = 1.10 USD

    do {
        printf("\n=== Conversor de Monedas ===\n");
        printf("1. Quetzales a Dólares\n");
        printf("2. Quetzales a Euros\n");
        printf("3. Dólares a Quetzales\n");
        printf("4. Dólares a Euros\n");
        printf("5. Euros a Quetzales\n");
        printf("6. Euros a Dólares\n");
        printf("0. Salir\n");
        printf("Seleccione una opción: ");
        scanf("%d", &opcion);

        switch(opcion) {
            case 1:
                printf("Ingrese la cantidad en Quetzales: ");
                scanf("%lf", &cantidad);
                resultado = cantidad * Q_to_USD;
                printf("%.2lf Quetzales = %.2lf Dólares\n", cantidad, resultado);
                break;
            case 2:
                printf("Ingrese la cantidad en Quetzales: ");
                scanf("%lf", &cantidad);
                resultado = cantidad * Q_to_EUR;
                printf("%.2lf Quetzales = %.2lf Euros\n", cantidad, resultado);
                break;
            case 3:
                printf("Ingrese la cantidad en Dólares: ");
                scanf("%lf", &cantidad);
                resultado = cantidad * USD_to_Q;
                printf("%.2lf Dólares = %.2lf Quetzales\n", cantidad, resultado);
                break;
            case 4:
                printf("Ingrese la cantidad en Dólares: ");
                scanf("%lf", &cantidad);
                resultado = cantidad * USD_to_EUR;
                printf("%.2lf Dólares = %.2lf Euros\n", cantidad, resultado);
                break;
            case 5:
                printf("Ingrese la cantidad en Euros: ");
                scanf("%lf", &cantidad);
                resultado = cantidad * EUR_to_Q;
                printf("%.2lf Euros = %.2lf Quetzales\n", cantidad, resultado);
                break;
            case 6:
                printf("Ingrese la cantidad en Euros: ");
                scanf("%lf", &cantidad);
                resultado = cantidad * EUR_to_USD;
                printf("%.2lf Euros = %.2lf Dólares\n", cantidad, resultado);
                break;
            case 0:
                printf("Saliendo del programa...\n");
                break;
            default:
                printf("Opción no válida. Intente de nuevo.\n");
        }

    } while(opcion != 0);

    return 0;
}