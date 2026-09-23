// Задача 338г
// Даны натуральные числа m, n, целые числа a1,..., am, b1,..., bn. 
// Среди a1,..., am нет повторяющихся чисел, нет их и среди b1,..., bn. 
// Верно ли, что все члены последовательности a1,..., am входят в последовательность b1,..., bn?
// https://ivtipm.github.io/Programming/Glava10/index10.htm#z338

#include <stdio.h> 
#include <stdbool.h>
#define max_len 100

// проверяет есть ли в массиве элемент value 
// arr - массив, len - длина массива, value - проверяемый элемент
// выводит true, если повторяющиеся элементы есть, и false, если нет
bool contains(int arr[], int len, int value) {
    for (int i = 0; i < len; i++) {
        if (arr[i] == value) {
            return true;
        }
    }
    return false;
}


int main() {
    int count = 0;
    int m, n;              // m - длина первого массива, n - длина второго массива
    printf("Введите количество элементов в массиве a: ");
    scanf("%d", &m);
    printf("Введите количество элементов в массиве b: ");
    scanf("%d", &n);

    if (m < 1 || m > max_len || n < 1 || n > max_len) {
        printf("Размер массива должен быть от 1 до %d\n", max_len);
        return 1;
    }

    int a[m];       // автоматический массив для a1, a2, ..., am
    int b[n];       // автоматический массив для b1, b2, ..., bn
                    // автоматические массивы подходят не для всех компиляторов
                    // большие числа использовать нельзя


    // ввод массива a
    printf("Введите %d неповторяющихся чисел массива a:\n", m);
    for (int i = 0; i < m; i++) {
        int value;
        printf("a[%d] = ", i + 1);
        if (scanf("%d", &value) != 1) {
            printf("Ошибка ввода\n");
            return 1;
        }
        // проверяем, не вводили ли это число в массив a раньше
        if (contains(a, i, value)) {
            printf("Ошибка ввода\n");
            return 1;
        }
        a[i] = value;
    }

    // ввод массива b
    printf("Введите %d неповторяющихся чисел массива a:\n", m);
    for (int i = 0; i < n; i++) {
        int value;
        printf("b[%d] = ", i + 1);
        if (scanf("%d", &value) != 1) {
            printf("Ошибка ввода\n");
            return 1;
        }
        // проверяем, не вводили ли это число в массив a раньше
        if (contains(b, i, value)) {
            printf("Ошибка ввода\n");
            return 1;
        }
        b[i] = value;
    }

    // проверка условия, что все члены последовательности a1,..., am входят
    // в последовательность b1,..., bn
    for (int i = 0; i < m; i++) {
        if (contains(b, n, a[i])) {
            count += 1;
        }
    }

    if (count == m) 
        printf("Верно");
    else 
        printf("Не верно");

    return 0;
}
