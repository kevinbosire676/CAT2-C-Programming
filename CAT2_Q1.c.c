/*
NAME:BOSIRE KEVIN ONSONGO
REG NO: PA106/G/29041/25
DESCRIPTION: SIMPLE 2D PROGRAM
*/
#include <stdio.h>

int main() {
    int scores[2][2] = {
        {65, 92},
        {35, 70}
    };

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("scores[%d][%d] = %d\n", i, j, scores[i][j]);
        }
    }

    return 0;
}