#include <stdio.h>
#include <string.h>
#define MAXN 500
int A[MAXN][MAXN];
int B[MAXN][MAXN];
int cur[MAXN][MAXN];
int nxt[MAXN][MAXN];
void rotateRight(int in[][MAXN], int out[][MAXN], int h, int w) {
    for (int i = 0; i < w; i++) {          
        for (int j = 0; j < h; j++) {      
            out[i][j] = in[h - 1 - j][i];
        }
    }
}
void printMatrix(int mat[][MAXN], int h, int w) {
    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            if (j > 0) printf(" ");
            printf("%d", mat[i][j]);
        }
        printf("\n");
    }
}
int main() {
    int r1, c1;
    scanf("%d %d", &r1, &c1);
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            scanf("%d", &A[i][j]);

    int r2, c2;
    scanf("%d %d", &r2, &c2);
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            scanf("%d", &B[i][j]);
    char op[10];
    char dir;
    int deg;
    scanf("%s %c %d", op, &dir, &deg);
    int h = 0, w = 0;
    if (strcmp(op, "A/B") == 0) {
        h = r1 + r2; w = c1;
        for (int i = 0; i < r1; i++)
            for (int j = 0; j < c1; j++)
                cur[i][j] = A[i][j];
        for (int i = 0; i < r2; i++)
            for (int j = 0; j < c2; j++)
                cur[r1 + i][j] = B[i][j];
    } else if (strcmp(op, "B/A") == 0) {
        h = r1 + r2; w = c1;
        for (int i = 0; i < r2; i++)
            for (int j = 0; j < c2; j++)
                cur[i][j] = B[i][j];
        for (int i = 0; i < r1; i++)
            for (int j = 0; j < c1; j++)
                cur[r2 + i][j] = A[i][j];
    } else if (strcmp(op, "A-B") == 0) {
        h = r1; w = c1 + c2;
        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c1; j++)
                cur[i][j] = A[i][j];
            for (int j = 0; j < c2; j++)
                cur[i][c1 + j] = B[i][j];
        }
    } else if (strcmp(op, "B-A") == 0) {
        h = r1; w = c1 + c2;
        for (int i = 0; i < r2; i++) {
            for (int j = 0; j < c2; j++)
                cur[i][j] = B[i][j];
            for (int j = 0; j < c1; j++)
                cur[i][c2 + j] = A[i][j];
        }
    }
    printMatrix(cur, h, w);
    printf("\n");
    deg %= 360;
    if (dir == 'L') deg = (360 - deg) % 360;
    int times = deg / 90;   // 0,1,2,3
    for (int t = 0; t < times; t++) {
        rotateRight(cur, nxt, h, w);
        int newH = w, newW = h;
        for (int i = 0; i < newH; i++)
            for (int j = 0; j < newW; j++)
                cur[i][j] = nxt[i][j];
        h = newH;
        w = newW;
    }
    printMatrix(cur, h, w);

    return 0;
}