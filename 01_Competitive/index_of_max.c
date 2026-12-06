// 查找数组元素最大值
int indexOfMax(int *array, int size){
    int m;
    int cnt;
    int *p = array;
    for (int i = 0;i < size; i++){
        if (i == 0)
            m = *array;
        else if (m < *array){
            m = *array;
            cnt = array - p;
        }
        array ++;
    }
    return cnt;
}