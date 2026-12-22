#include <QCoreApplication>
#include <stdio.h>
#include "queens.h"



int main(int argc, char *argv[])
{
    int size, amount_of_ways, type;
    amount_of_ways = 0;
    printf("Input *k* value - it is size of table and amount of queens on it \nInput *type* value(1-matrix, 2-kostyuk) \n");
    scanf("%d %d", &size, &type);
    if (size > 0 && ((type<=1) && (type>=0))) {
        if (type == 1) {
            int *mas = (int*)malloc(sizeof(int)*size*size);

            CreateLinearMatrix(mas, size, size);

            TryToPlaceQueen(mas, size, size, 0, &amount_of_ways);

            free(mas);
        } else {
            if (type == 2) {
                amount_of_ways = SolveQueens(size);
            }
        }
        printf("%d\n", amount_of_ways);
    } else {
        printf("Check Your inputted values and try again!");
    }
    return 0;
}
