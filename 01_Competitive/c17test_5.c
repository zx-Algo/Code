//英汉字典
#include<stdio.h>
#include<string.h>
struct dictionary{
    char english[100];
    char chinese[405];
}dictionarys[105];
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        scanf("%s", dictionarys[i].english);
        getchar();
        fgets(dictionarys[i].chinese,sizeof(dictionarys[i].chinese),stdin);
        dictionarys[i].chinese[strcspn(dictionarys[i].chinese,"\n")] = '\0';
    }
    int m;
    scanf("%d", &m);
    for (int i = 0; i < m; i++){
        char tar[100];
        scanf("%s", tar);
        int j = 0;
        for (; j < n; j++){
            if (strcmp(tar,dictionarys[j].english) == 0) {
                printf("%s\n",dictionarys[j].chinese);
                break;
            }
        }
        //printf("%d\n", j);
        if (j == n) printf("Sorry, not in this dictionary!\n");
    }
    return 0;
}