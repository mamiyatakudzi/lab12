#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, ".UTF-8");

    printf("=== ЗАДАНИЕ 1 ===\n");
    char c = 'A', * pc = &c;
    int i = 5, * pi = &i;
    double d = 2.5, * pd = &d;
    printf("sizeof(char*) = %lu\n", (unsigned long)sizeof(pc));
    printf("sizeof(int*) = %lu\n", (unsigned long)sizeof(pi));
    printf("sizeof(double*) = %lu\n", (unsigned long)sizeof(pd));

    printf("\n=== ЗАДАНИЕ 2 ===\n");
    float PI = 3.14159f, * p1, * p2;
    p1 = p2 = &PI;
    printf("По адресу p1=%p хранится *p1=%g\n", (void*)p1, *p1);
    printf("по адресу p2=%p ханится *p2=%g\n", (void*)p2, *p2);

    printf("\n=== ЗАДАНИЕ 3 ===\n");
    int x = 5, * pa = &x;
    printf("int: старт %p", (void*)pa);
    pa++;
    printf(" -> pa++ %p", (void*)pa);
    pa--;
    printf(" -> pa-- %p\n", (void*)pa);

    double xd = 5.0, * pad = &xd;
    printf("double: старт %p", (void*)pad);
    pad++;
    printf(" -> pad++ %p", (void*)pad);
    pad--;
    printf(" -> pad-- %p\n", (void*)pad);

    char xc = 'a', * pac = &xc;
    printf("char: старт %p", (void*)pac);
    pac++;
    printf(" -> pac++ %p", (void*)pac);
    pac--;
    printf(" -> pac-- %p\n", (void*)pac);

    long double xld = 5.0L, * pald = &xld;
    printf("long double: старт %p", (void*)pald);
    pald++;
    printf(" -> pald++ %p", (void*)pald);
    pald--;
    printf(" -> pald-- %p\n", (void*)pald);

    unsigned short int xus = 5, * paus = &xus;
    printf("unsigned short: старт %p", (void*)paus);
    paus++;
    printf(" -> paus++ %p", (void*)paus);
    paus--;
    printf(" -> paus-- %p\n", (void*)paus);

    _Bool xb = 1, * pab = &xb;
    printf("_Bool: старт %p", (void*)pab);
    pab++;
    printf(" -> pab++ %p", (void*)pab);
    pab--;
    printf(" -> pab-- %p\n", (void*)pab);

    printf("\n=== ЗАДАНИЕ 4 ===\n");
    float array[10] = { 1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f, 9.9f, 10.0f };
    float* ptr_a;

    printf("array = %p, &array[0] = %p, &array = %p\n", (void*)array, (void*)&array[0], (void*)&array);

    ptr_a = array;
    printf("Старт: ptr_a = %p, *ptr_a = %.1f\n", (void*)ptr_a, *ptr_a);
    ptr_a++;
    printf("ptr_a++: ptr_a = %p, *ptr_a = %.1f\n", (void*)ptr_a, *ptr_a);
    ptr_a = ptr_a + 4;
    printf("ptr_a+4: ptr_a = %p, *ptr_a = %.1f\n", (void*)ptr_a, *ptr_a);
    ptr_a = ptr_a - 2;
    printf("ptr_a-2: ptr_a = %p, *ptr_a = %.1f\n", (void*)ptr_a, *ptr_a);

    printf("прямой проход (шаг 2): ");
    for (ptr_a = array; ptr_a < array + 10; ptr_a += 2)
    {
        printf("%.1f ", *ptr_a);
    }
    printf("\n");

    printf("Обратный проход: ");
    for (ptr_a = &array[9]; ptr_a >= array; ptr_a--)
    {
        printf("%.1f ", *ptr_a);
    }
    printf("\n");

    printf("\n=== ЗАДАНИЕ 5 ===\n");
    int num = 0x12345678;
    unsigned char* a = (unsigned char*)&num;
    printf("Байты 0x12345678: %.2x %.2x %.2x %.2x\n", *(a + 3), *(a + 2), *(a + 1), *a);

    int val_i = 12345;
    float val_f = 12345.0f;
    double val_d = 12345.0;
    unsigned char* p;
    int k;

    p = (unsigned char*)&val_i;
    printf("12345 (int): ");
    for (k = 0; k < (int)sizeof(int); k++) printf("%.2x ", p[k]);
    printf("\n");

    p = (unsigned char*)&val_f;
    printf("12345.0 (float): ");
    for (k = 0; k < (int)sizeof(float); k++) printf("%.2x ", p[k]);
    printf("\n");

    p = (unsigned char*)&val_d;
    printf("12345.0 (double): ");
    for (k = 0; k < (int)sizeof(double); k++) printf("%.2x ", p[k]);
    printf("\n");

    printf("\n=== ДОМАШНЕЕ ЗАДАНИЕ (Вариант 9: float) ===\n");
    float arr_f[2];
    int size_float = (int)((char*)(&arr_f[1]) - (char*)(&arr_f[0]));
    printf("рпзмер типа float без sizeof: %d байт\n", size_float);

    return 0;
}
