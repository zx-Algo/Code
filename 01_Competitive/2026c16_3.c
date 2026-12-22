#define N 5
#define M 6
int find(int array[N][M], int *Row, int *Col){
    int max;
    for (int i = 0; i < N; i++){
        for (int j = 0; j< M; j++){
            if (i == 0 && j == 0){
                max = array[i][j];
                *Row = i;
                *Col = j;
            }else {
                if (max < array[i][j]){
                    max = array[i][j];
                    *Row = i;
                    *Col = j;
                }
            }
        }
    }
    return max;
}