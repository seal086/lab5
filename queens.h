#ifndef QUEENS_H
#define QUEENS_H

#endif // QUEENS_H
struct Queen_pos {
    int m;
    int n;
};

void CreateLinearMatrix(int *mas, size_t m, size_t n);
void FillMasWithCoordinates(int *mas, int size, Queen_pos *queens_mas, int type);
int CountQueens(int *mas, size_t size);
Queen_pos* FindAllQueensOnBoard(int *mas, int m, int n);
bool CanPlaceQueen(int *mas, Queen_pos *queen_mas, int m, int n, int coords_m, int coords_n);
void TryToPlaceQueen(int *mas, int m, int n);
