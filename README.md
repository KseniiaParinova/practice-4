# Практическая работа 4: Функции и указатели
**Студент:** Паринова Ксения Николаевна
**Группа:** 1зб_ИВТ(ускор.)/25
**Дата:** 02 апреля 2026 г.
---
## Задание 4.1: Факториал (итеративно)
### Постановка задачи
Напишите функцию long long factorial(int n), которая вычисляет факториал числа с помощью цикла.
### Математическая модель
n!=1 * 2 * 3 *...* n, 0!=1
### Список идентификаторов
| Имя | Тип | Описание |
|-----|-----|----------|
| n | int | Число для вычисления факториала |
| result | long long | Результат вычисления |
### Код программы
```c
#include <stdio.h>

long long factorial(int n) {
    if (n < 0) return 0;
    
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main(void) {
    int n;
    
    printf("Enter number: ");
    scanf("%d", &n);
    
    printf("%d! = %lld\n", n, factorial(n));
    
    return 0;
}
```
### Результаты работы
![Результат выполнения](practice-4/screenshots/task4-1.png)
---
## Задание 4.2: Факториал (рекурсивно)
### Постановка задачи
Напишите рекурсивную функцию long long factorial_rec(int n).
### Математическая модель
n!=1, n<=1; n*(n-1)!, n>1
### Список идентификаторов
| Имя | Тип | Описание |
|-----|-----|----------|
| n | int | Число для вычисления факториала |
### Код программы
```c
#include <stdio.h>

long long factorial_rec(int n) {
    // База рекурсии
    if (n <= 1) {
        return 1;
    }
    return n * factorial_rec(n - 1);
}

int main(void) {
    int n;
    
    printf("Enter number: ");
    scanf("%d", &n);
    
    printf("%d! = %lld\n", n, factorial_rec(n));
    
    return 0;
}
```
### Результаты работы
![Результат выполнения](practice-4/screenshots/task4-2.png)
---
## Задание 4.3: Степень числа
### Постановка задачи
Напишите функцию double power(double base, int exp), которая возводит число в целую степень (включая отрицательную).
### Математическая модель
a^n=1, n=0; a*a^n-1, n>0; 1/a^-n, n<0
### Список идентификаторов
| Имя | Тип | Описание |
|-----|-----|----------|
| base | double | Основание степени |
| exp | int | Показатель степени |
| abs_exp | int | Абсолютное значение показателя |
### Код программы
```c
#include <stdio.h>

double power(double base, int exp) {
    if (exp == 0) return 1.0;
    
    double result = 1.0;
    int abs_exp = exp > 0 ? exp : -exp;
    
    for (int i = 0; i < abs_exp; i++) {
        result *= base;
    }
    
    return exp > 0 ? result : 1.0 / result;
}

int main(void) {
    printf("2^10 = %.0lf\n", power(2, 10));    
    printf("2^(-3) = %.3lf\n", power(2, -3)); 
    printf("5^0 = %.0lf\n", power(5, 0));      
    
    return 0;
}
```
### Результаты работы
![Результат выполнения](practice-4/screenshots/task4-3.png)
---
## Задание 4.4: Swap
### Постановка задачи
Напишите функцию void swap(int *a, int *b), которая меняет местами два числа через указатели.
### Список идентификаторов
| Имя | Тип | Описание |
|-----|-----|----------|
| a | int* | Указатель на первое число |
| b | int* | Указатель на второе число |
| temp | int | Временная переменная |
### Код программы
```c
#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int x = 5, y = 10;
    
    printf("До swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("После swap: x = %d, y = %d\n", x, y);
    
    return 0;
}
```
### Результаты работы
![Результат выполнения](practice-4/screenshots/task4-4.png)
---
## Задание 4.5: Максимум в массиве
### Постановка задачи
Напишите функцию int findMax(int *arr, int size), которая находит максимальный элемент массива.
### Список идентификаторов
| Имя | Тип | Описание |
|-----|-----|----------|
| arr | int* | Указатель на массив |
| size | int | Размер массива |
| max | int | Максимальный элемент |
### Код программы
```c
#include <stdio.h>

int findMax(int *arr, int size) {
    if (size <= 0) return 0;
    
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main(void) {
    int arr[] = {5, 2, 9, 1, 7};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    printf("Max: %d\n", findMax(arr, size));  
    
    return 0;
}
```
### Результаты работы
![Результат выполнения](practice-4/screenshots/task4-5.png)
---
## Задание 4.6: Индекс максимума
### Постановка задачи
Напишите функцию int findMaxIndex(int *arr, int size), которая возвращает индекс максимального элемента.
### Список идентификаторов
| Имя | Тип | Описание |
|-----|-----|----------|
| arr | int* | Указатель на массив |
| size | int | Размер массива |
| maxIndex | int | Индекс максимального элемента |
### Код программы
```c
#include <stdio.h>

int findMaxIndex(int *arr, int size) {
    if (size <= 0) return -1;
    
    int maxIndex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }
    return maxIndex;
}

int main(void) {
    int arr[] = {5, 2, 9, 1, 7};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    printf("Max index: %d\n", findMaxIndex(arr, size)); 

    
    return 0;
}
```
### Результаты работы
![Результат выполнения](practice-4/screenshots/task4-6.png)
---
## Задание 4.7: Длина строки
### Постановка задачи
Напишите функцию int my_strlen(char *str), которая возвращает длину строки (без использования strlen).
### Список идентификаторов
| Имя | Тип | Описание |
|-----|-----|----------|
| str | char* | Указатель на строку |
| length | int | Длина строки |
### Код программы
```c
#include <stdio.h>

int my_strlen(char *str) {
    int length = 0;
    while (*str != '\0') { 
        length++;
        str++; 
    }
    return length;
}

int main(void) {
    char str1[] = "Hello";
    char str2[] = "";
    
    printf("length \"%s\": %d\n", str1, my_strlen(str1));  
    printf("length \"%s\": %d\n", str2, my_strlen(str2));  
    
    return 0;
}
```
### Результаты работы
![Результат выполнения](practice-4/screenshots/task4-7.png)
---
