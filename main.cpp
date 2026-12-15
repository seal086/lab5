#include <QCoreApplication>
#include <stdio.h>
#include "queens.h"

int main(int argc, char *argv[])
{
    int size, amount_of_ways;
    amount_of_ways = 0;
    printf("Введите число k - размерность шахматной доски и количество ферзей на ней");
    scanf("%d", &size);

    int *mas = (int*)malloc(sizeof(int)*size);

    for (int m=0; m<size; m++) {
        for (int n=0; n<size; n++) {
            mas[m+n] = 1;
            int current_placed_queens = 0;
            for (int amount = 0; amount<(size-1); amount++) {
                TryToPlaceQueen(mas, size, size);
            }
            for (int current_queens=0; current_queens<size*size; current_queens++) {
                current_placed_queens = current_placed_queens + mas[current_queens];
            }
            if (current_placed_queens == size) {
                amount_of_ways = amount_of_ways+1;
            }
        }
    }

    printf("%d", amount_of_ways);
    return 0;
}
