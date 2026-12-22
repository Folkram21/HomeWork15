#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define COURSES 5
#define GROUPS 8

int main() {
    setlocale(LC_CTYPE, "RUS");

    int a[COURSES][GROUPS];
    int i, j, course, sum;

    printf("Введите количество студентов по группам:\n");
    for (i = 0; i < COURSES; i++) {
        printf("Курс %d: ", i + 1);
        for (j = 0; j < GROUPS; j++)
            scanf("%d", &a[i][j]);
    }

    printf("\nВведите номер курса (1..%d): ", COURSES);
    scanf("%d", &course);

    sum = 0;
    for (j = 0; j < GROUPS; j++)
        sum += a[course - 1][j];

    printf("Всего студентов на %d курсе: %d\n", course, sum);

    return 0;
}
