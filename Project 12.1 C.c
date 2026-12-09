#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <Windows.h>
#include "binary_ops_c.h"


int main(void)
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    char srcName[100];
    char evenName[100];
    char oddName[100];

    printf("Введіть ім'я початкового файлу: ");
    scanf("%99s", srcName);
    CreateBIN_C(srcName);

    printf("\n--- Початковий файл ---\n");
    PrintBIN_C(srcName);

    printf("Введіть ім'я файлу для парних чисел: ");
    scanf("%99s", evenName);

    printf("Введіть ім'я файлу для непарних чисел: ");
    scanf("%99s", oddName);

    if (SplitEvenOddBIN_C(srcName, evenName, oddName))
    {
        printf("\n--- Результуючі файли ---\n");
        PrintBIN_C(evenName);
        PrintBIN_C(oddName);
    }
    else
    {
        fprintf(stderr, "Помилка під час опрацювання файлів!\n");
    }

    return 0;
}