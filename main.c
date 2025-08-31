#include <stdio.h>
#include "calc.h"

int main() {
    int choice;
    int a, b, result;
    
    do {
        printf("\n--- Калькулятор ---\n");
        printf("1) Сложение\n");
        printf("2) Вычитание\n");
        printf("3) Умножение\n");
        printf("4) Деление\n");
        printf("5) Выход\n");
        printf("Выберите операцию: ");
        scanf("%d", &choice);
        
        if (choice >= 1 && choice <= 4) {
           printf("Ведите первое число: ");
           scanf("%d", &a);
           printf("Введите второе число: ");
           scanf("%d", &b);
           
           switch (choice) {
               case 1:
                   result = add(a, b);
                   printf("Результат: %d\n", result);
                   break;
               case 2: 
                   result = sub(a, b);
                   printf("Результат: %d\n", result);
                   break;
               case 3:
                   result = mul(a, b);
                   printf("Результат: %d\n", result);
                   break;
               case 4:
                   result = div(a, b);
                   if (b != 0) {
                      printf("Результат: %d\n", result);
                   }
                   break;
             }
        } else if (choice !=5) {
            printf("Неверный выбор. Попробовать снова.\n");
            }
        } while (choice != 5);
        
        printf("Выход из калькулятора.\n");
        return 0;
}
