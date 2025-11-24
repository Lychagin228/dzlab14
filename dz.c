#include <locale.h>
#include <stdio.h>
#include <limits.h>
#include <stdlib.h>

// Функция поиска максимального значения в диапазоне [K, L]
int findMaxInRange(int* array, int size, int K, int L) {
    // Проверка корректности диапазона
    if (K < 0 || L >= size || K > L) {
        printf("Ошибка: некорректный диапазон [%d, %d]\n", K, L);
        return INT_MIN; // Возвращаем минимальное значение int при ошибке
    }

    int max = array[K]; // Инициализируем максимум первым элементом диапазона

    // Проходим по всем элементам в диапазоне [K, L]
    for (int i = K + 1; i <= L; i++) {
        if (array[i] > max) {
            max = array[i];
        }
    }

    return max;
}

// Вспомогательная функция для ввода массива
void inputArray(int* array, int size) {
    printf("Введите %d элементов массива:\n", size);
    for (int i = 0; i < size; i++) {
        printf("Элемент [%d]: ", i);
        scanf("%d", &array[i]);
    }
}

// Вспомогательная функция для вывода массива
void printArray(int* array, int size) {
    printf("Массив: [");
    for (int i = 0; i < size; i++) {
        printf("%d", array[i]);
        if (i < size - 1) {
            printf(", ");
        }
    }
    printf("]\n");
}

int main() {

    setlocale(LC_CTYPE, "RUS");

    int size, K, L;
    int* array;

    // Ввод размера массива
    printf("Введите размер массива: ");
    scanf("%d", &size);

    if (size <= 0) {
        printf("Ошибка: размер массива должен быть положительным числом.\n");
        return 1;
    }

    // Динамическое выделение памяти для массива
    array = (int*)malloc(size * sizeof(int));
    if (array == NULL) {
        printf("Ошибка: не удалось выделить память для массива.\n");
        return 1;
    }

    // Ввод элементов массива
    inputArray(array, size);

    // Вывод массива для наглядности
    printArray(array, size);

    // Ввод диапазона [K, L]
    printf("Введите начало диапазона K (0-%d): ", size - 1);
    scanf("%d", &K);

    printf("Введите конец диапазона L (%d-%d): ", K, size - 1);
    scanf("%d", &L);

    // Поиск максимального значения в диапазоне
    int max_value = findMaxInRange(array, size, K, L);

    // Вывод результата
    if (max_value != INT_MIN) {
        printf("Максимальное значение в диапазоне [%d, %d]: %d\n", K, L, max_value);
    }

    // Освобождение памяти
    free(array);

    return 0;
}