#ifndef QUEENS_H
#define QUEENS_H
#include <stdlib.h>
#endif // QUEENS_H
struct Queen_pos {
    int m;
    int n;
};

//создать линейную матрицу и заполнить ее 0
void CreateLinearMatrix(int *mas, size_t m, size_t n);
//счет всех ферзей на линейной матрице
int CountQueens(int *mas, size_t size);
//добавление в массив координат всех ферзей
Queen_pos* FindAllQueensOnBoard(int *mas, int m, int n);
//а мы можем поставить ферзя на позицию (m,n)?
bool CanPlaceQueen(Queen_pos *queen_mas, int queens_amount, int coords_m, int coords_n);
//попробуем поставить ферзя на позицию (m,n)
void TryToPlaceQueen(int *mas, int m, int n, int row, int *ways);

//для метода Костюка
int SolveQueens(int n);

void Queen(int j, int n, int *S, int *R, int *L, int *Q, int *ch);
