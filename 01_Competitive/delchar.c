void delchar( char *str, char c ){
    char *p = str;
    while (*str != '\0'){
        if (*str == c){
            *p = *(++str);
        }else {*p = *str;
            str ++;
            p ++;
        }
    }
    *p = '\0';
}
