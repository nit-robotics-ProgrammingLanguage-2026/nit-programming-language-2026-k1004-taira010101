#include <stdio.h>

int main(void)
{
    int matrix[3][3];
    /* 入力順に行と列を指定し、元の行列を読み込む。 */
    for (int row = 0; row < 3; row++) {
        for (int column = 0; column < 3; column++) {
            if (scanf("%d", &matrix[row][column]) != 1) return 0;
        }
    }
    /* 元コードと同じく行と列を入れ替えて転置行列を表示する。 */
    for (int row = 0; row < 3; row++) {
        for (int column = 0; column < 3; column++) {
            if (column > 0) printf(" ");
            printf("%d", matrix[column][row]);
        }
        if (row < 2) printf("\n");
    }
    return 0;
}
