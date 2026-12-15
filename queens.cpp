#include <stdlib.h>
#include <math.h>
//m rows
//n cols

struct Queen_pos {
    int m;
    int n;
};

void CreateLinearMatrix(int *mas, size_t m, size_t n) {
    for (int i=0; i<m*n; i++) {
        mas[i] = 0;
    }
}

void FillMasWithCoordinates(int *mas, int size, Queen_pos *queens_mas, int type) {
    for (int i=0; i<size; i++) {
        if (type == 1) {
            mas[i] = queens_mas[i].m;
        } else {
            mas[i] = queens_mas[i].n;
        }
    }
}


int CountQueens(int *mas, size_t size) {
    int queens_amount = 0;
    for (int i=0; i<size; i++) {
        queens_amount+=mas[i];
    }
    return queens_amount;
}
Queen_pos* FindAllQueensOnBoard(int *mas, int m, int n) {
    int queens_ind = 0;
    Queen_pos *queens_mas = (Queen_pos*)malloc(sizeof(Queen_pos)*CountQueens(mas, m*n));
    for (int current_m; current_m<m; current_m++) {
        for (int current_n = 0; current_n<n; current_n++) {
            if (mas[m+n] == 1) {

                queens_mas[queens_ind].m = current_m;
                queens_mas[queens_ind].n = current_n;

            }
        }
    }
    return queens_mas;
}
bool CanPlaceQueen(int *mas, Queen_pos *queen_mas, int m, int n, int coords_m, int coords_n) {
    if (abs(m-coords_m) == 1 && abs(n-coords_n) > 1) {
        return true;
    }
    if (abs(n-coords_n) == 1 && abs(m-coords_m) > 1) {
        return true;
    }
    return true;
}
void TryToPlaceQueen(int *mas, int m, int n) {
    int current_m_el = 0;
    int current_n_el = 0;
    int queens_amount = CountQueens(mas, m*n);
    int *ind_m = (int*)malloc(sizeof(int)*queens_amount);
    int *ind_n = (int*)malloc(sizeof(int)*queens_amount);


    Queen_pos *queens_mas = FindAllQueensOnBoard(mas, m, n);

    FillMasWithCoordinates(ind_m, queens_amount, queens_mas, 1);
    FillMasWithCoordinates(ind_n, queens_amount, queens_mas, 2);

    for (int current_m_el=0; current_m_el<m; current_m_el++) {
        for (int current_n_el=0; current_n_el<n; current_n_el++) {
            if (CanPlaceQueen(mas, queens_mas, m, n, current_m_el, current_n_el)) {
                mas[current_m_el+current_n_el] = 1;
            }
        }
    }

    free(queens_mas);
    free(ind_m);
    free(ind_n);
}
