int indexOfMax(int *array, int size){
    int max;
    int cnt = 0;
    for (int i = 0; i < size; i++){
        if (i == 0) max = *array;
        else {
            if (max < *array){
                max = *array;
                cnt = i;
            }
        }
        array ++;
    }
    return cnt;
}