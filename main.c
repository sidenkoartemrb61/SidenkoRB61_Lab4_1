#include <stdio.h>
#include <stdlib.h>

// Прототипи функцій
void fill_int(unsigned int *A, int n);
void fill_float(float *B, int n);
void print_int(const unsigned int *A, int n);
void print_float(const float *B, int n);
unsigned int sum(const unsigned int *A, int n);
double product(const float *B, int n);

int main() {
    int n;

// Введення розміру масивів
    printf("Введіть розмір масивів: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Неправильний розмір!");
        return 1;
    }

// Виділення пам'яті
    unsigned int *A = calloc(n, sizeof(unsigned int));
    float *B = malloc(n * sizeof(float));

    if (A == NULL || B == NULL) {
        printf("Помилка пам'яті!");
        free(A);
        free(B);
        return 1;
    }

// Робота з масивами
    fill_int(A, n);
    fill_float(B, n);

    print_int(A, n);
    print_float(B, n);

// Обчислення результатів
    printf("\nСума масиву A = %u", sum(A, n));
    printf("\nДобуток масиву B = %.3lf\n", product(B, n));

// Звільнення пам'яті
    free(A);
    free(B);

    return 0;
}

// Заповнення цілого масиву
void fill_int(unsigned int *A, int n) {
    for (int i = 0; i < n; i++) {
        printf("A[%d] = ", i);
        scanf("%u", &A[i]);
    }
}

// Заповнення дробового масиву
void fill_float(float *B, int n) {
    for (int i = 0; i < n; i++) {
        printf("B[%d] = ", i);
        scanf("%f", &B[i]);
    }
}

// Виведення цілого масиву
void print_int(const unsigned int *A, int n) {
    printf("\nМасив A: ");
    for (int i = 0; i < n; i++)
        printf("%u ", A[i]);
}

// Виведення дробового масиву
void print_float(const float *B, int n) {
    printf("\nМасив B: ");
    for (int i = 0; i < n; i++)
        printf("%.2f ", B[i]);
}

// Обчислення суми
unsigned int sum(const unsigned int *A, int n) {
    unsigned int s = 0;
    for (int i = 0; i < n; i++)
        s += A[i];
    return s;
}

// Обчислення добутку
double product(const float *B, int n) {
    double p = 1;
    for (int i = 0; i < n; i++)
        p *= B[i];
    return p;
}
