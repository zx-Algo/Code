//边界判断，求和处理，O(1)配对
#include<stdio.h>
#include<string.h>
struct ZM{
    int Z;
    char M;
}qw[11] = {
    {0,'1'},{1,'0'},{2,'X'},{3,'9'},{4,'8'},{5,'7'},{6,'6'},{7,'5'},{8,'4'},{9,'3'},{10,'2'}
};
int main()
{
    int n;
    scanf("%d", &n);
    int cnt = 0;
    for (int i = 0; i < n; i++){
        char s[20];
        int num[20];
        scanf("%s", s);
        if (strlen(s) != 18){
            printf("%s", s);
            cnt = 1;
            continue;
        }
        int bad = 0;
        for (int j = 0; j < 17; j++){
            if (s[j]<'0' || s[j]>'9'){
                bad = 1;
                break;
            }
            num[j] = s[j] - '0';
        }
        if (bad){
            printf("%s\n", s);
            cnt = 1;
            continue;
        }
        int sum = num[0]*7+num[1]*9+num[2]*10+num[3]*5+num[4]*8+num[5]*4+num[6]*2+num[7]*1+num[8]*6+num[9]*3+num[10]*7+num[11]*9+num[12]*10+num[13]*5+num[14]*8+num[15]*4+num[16]*2;
        int a = sum % 11;
        for (int j = 0; j < 11; j++){
            if (qw[j].Z == a ){
                if (qw[j].M != s[17]) {
                    cnt = 1;
                    printf("%s\n", s);
                }
            }
        }
    }
    if (cnt == 0) printf("All passed");
    return 0;
}