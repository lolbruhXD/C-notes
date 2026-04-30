#include <stdio.h>

int main() {
    int r, c, k, arr[100][100], temp;
    if (scanf("%d %d", &r, &c) != 2) return 0;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &arr[i][j]);
    scanf("%d", &k);
    k--;
    for (int i = 0; i < r - 1; i++) {
        for (int j = 0; j < r - i - 1; j++) {
            if (arr[j][k] > arr[j + 1][k]) {
                for (int x = 0; x < c; x++) {
                    temp = arr[j][x];
                    arr[j][x] = arr[j + 1][x];
                    arr[j + 1][x] = temp;
                }
            }
        }
    }
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            printf("%d%c", arr[i][j], j == c - 1 ? '\n' : ' ');
    }
    return 0;
}
