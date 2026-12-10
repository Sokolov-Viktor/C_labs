#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4

void fill(int a[N][N])
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            a[i][j] = rand() % 100;
}

void print(int a[N][N])
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf("%4d", a[i][j]);
        printf("\n");
    }
    printf("\n");
}

void rotate(int a[N][N], int b[N][N])
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            b[j][N - 1 - i] = a[i][j];
}

void copy(int src[N][N], int dst[N][N])
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            dst[i][j] = src[i][j];
}

int equal(int a[N][N], int b[N][N])
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (a[i][j] != b[i][j])
                return 0;
    return 1;
}

int main(void)
{
    int a[N][N];
    int b[N][N];
    int cur[N][N];
    int tmp[N][N];

    srand(time(NULL));

    fill(a);
    printf("Исходная матрица:\n");
    print(a);

    rotate(a, b);
    printf("После поворота на 90 градусов:\n");
    print(b);

    copy(a, cur);
    for (int k = 0; k < 4; k++) {
        rotate(cur, tmp);
        copy(tmp, cur);
    }

    printf("После четырех поворотов:\n");
    print(cur);

    if (equal(a, cur))
        printf("Проверка пройдена: матрица совпала с исходной\n");
    else
        printf("Ошибка: матрица не совпала с исходной\n");

    return 0;
}