<h1>Домашнее задание по теме 15. Статический многомерный массив</>

<h2>Задача - В двумерном массиве хранится информация о количестве
студентов в той или иной группе каждого курса института с первого по
пятый (в первой строке — информация о группах первого курса, во второй —
второго и т. д.). На каждом курсе имеется 8 групп. Составить программу для
расчета общего числа студентов на любом курсе.</h2>

<h2>Блок-схема:</h2>
<h3>Функция main()</h3>
<img width="330" height="730" alt="diagram (24)" src="https://github.com/user-attachments/assets/a95c895b-fa3a-4683-8254-3e44673ce6ad" />

<h2>Код:</h2>

```c
﻿#define _CRT_SECURE_NO_WARNINGS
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
```

