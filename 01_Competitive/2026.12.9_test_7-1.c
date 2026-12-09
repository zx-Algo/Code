//函数在循环里设置出口——出乎意料
int maijiCount ( ){
    static int cnt = 0;
    while (1){
        cnt ++;
        if (cnt % 10 != 9){
            return cnt;
        }
    }
}