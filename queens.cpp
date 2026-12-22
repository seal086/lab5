#include <stdlib.h>
#include <math.h>
#include "queens.h"
#include <stdio.h>
//m rows
//n cols


void CreateLinearMatrix(int *mas, size_t m, size_t n) {
    for (int i=0; i<m*n; i++) {
        mas[i] = 0;
    }
}


int CountQueens(int *mas, size_t size) {
    int queens_amount = 0;
    for (int i=0; i<(int)size; i++) {
        queens_amount+=mas[i];
    }
    return queens_amount;
}
Queen_pos* FindAllQueensOnBoard(int *mas, int m, int n) {
    int queens_ind = 0;
    Queen_pos *queens_mas = (Queen_pos*)malloc(sizeof(Queen_pos)*CountQueens(mas, m*n));
    for (int current_m = 0; current_m<m; current_m++) {
        for (int current_n = 0; current_n<n; current_n++) {
            if (mas[current_m * n + current_n] == 1) {

                queens_mas[queens_ind].m = current_m;
                queens_mas[queens_ind].n = current_n;
                queens_ind++;
            }
        }
    }
    return queens_mas;
}
bool CanPlaceQueen(Queen_pos *queen_mas, int queens_amount, int coords_m, int coords_n) {
    for (int i=0; i<queens_amount; i++) {
        int q_m = queen_mas[i].m;
        int q_n = queen_mas[i].n;

        if (q_m == coords_m || q_n == coords_n || abs(q_m - coords_m) == abs(q_n - coords_n)) {
            return false;
        }
    }
    return true;
}
void TryToPlaceQueen(int *mas, int m, int n, int row, int *ways) {
    if (row == m) {
        (*ways)++;
        printf("\n");
        for (int i=0; i<n; i++) {
            for (int j=0; j<n; j++) {
                printf("%d", mas[i*n+j]);
            }
            printf("\n");
        }
        return;
    }

    int queens_amount = CountQueens(mas, m * n);
    Queen_pos *queens_mas = FindAllQueensOnBoard(mas, m, n);

    for (int col=0; col<n; col++) {
        if (CanPlaceQueen(queens_mas, queens_amount, row, col)) {
            mas[row * n + col] = 1;
            TryToPlaceQueen(mas, m, n, row + 1, ways);

            mas[row * n + col] = 0;
        }
    }

    free(queens_mas);
}

//метод Костюка
void Queen(int j, int n, int *S, int *R, int *L, int *Q, int *ch) {
    //перебираем строчки для столбика j
    for (int i = 1; i <= n; i++) {
        //бьется ли эта клетка? по строке и двум диагоналям
        //+n во избежание обращения по отрицательному индексу
        if (S[i] == 0 && R[j - i + n] == 0 && L[j + i] == 0) {
            //закрепили место
            S[i] = 1;
            R[j - i + n] = 1;
            L[j + i] = 1;
            Q[j] = i;

            //мы в конце?
            if (j == n) {
                (*ch)++;
                for (int k = 1; k <= n; k++) {
                    printf(" %d ", Q[k]);
                }
                printf("\n");
            } else {
                //нет-идём дальше
                Queen(j + 1, n, S, R, L, Q, ch);
            }
            //обнулили для бэктрекинга
            S[i] = 0;
            R[j - i + n] = 0;
            L[j + i] = 0;
        }
    }
}

int SolveQueens(int n) {
    int ch = 0;
    //создаём побочные массиввы

    //горизонтали
    int *S = (int *)calloc(n + 1, sizeof(int));

    //массив ответа(индекс - строка, число по индексу - столбик)
    int *Q = (int *)calloc(n + 1, sizeof(int));

    //массив диагонали '\'
    int *R = (int *)calloc(2 * n + 1, sizeof(int));
    //массив диагонали '/'
    int *L = (int *)calloc(2 * n + 1, sizeof(int));

    if (!S || !Q || !R || !L) {
        free(S);
        free(Q);
        free(R);
        free(L);
        return -1;
    }

    Queen(1, n, S, R, L, Q, &ch);

    free(S);
    free(Q);
    free(R);
    free(L);

    return ch;
}

