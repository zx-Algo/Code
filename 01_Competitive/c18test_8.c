struct student fun(struct student  *std, char  *num){
    struct student empty;
    empty.num[0] = '\0';
    if(num[0] == '\0' || strlen(num) > 9) return empty;
    for (int i = 0;; i++){
        if(std[i].num[0] == '\0') break;
        if (strcmp(std[i].num,num) == 0){
            return std[i];
        }
    }
    return empty; 
}