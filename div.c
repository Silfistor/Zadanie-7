#include "calc.h"
#include <stdio.h>

int div(int a, int b) {
    if (b == 0) {
      printf("Ошибка деления на 0!\n");
      return 0;
    }
    return a / b;
}
