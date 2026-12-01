#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
    system("chcp 65001 > nul");

    unsigned int x;
    int n;

    printf("Введіть беззнакове ціле число > ");
    scanf("%u", &x);

    printf("Введіть кількість позицій від 1 до 7 > ");
    scanf("%d", &n);

    printf("\nЗсув вліво — %u\n", x << n);
    printf("Зсув вправо — %u\n", x >> n);

    return 0;
}