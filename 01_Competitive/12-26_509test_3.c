#include<stdio.h>
#include<string.h>
int main()
{
    char A[10005];
    char B[10005];
    fgets(A,sizeof(A),stdin);
    A[strcspn(A,"\n")] = '\0';
    fgets(B,sizeof(B),stdin);
    B[strcspn(B,"\n")] = '\0';
    int mask[256] = {0};
    for (int i = 0; B[i]; i++) mask[(unsigned char)B[i]] ++;
    int slow = 0;
    for (int fast = 0; A[fast]; fast++){
        if (!mask[(unsigned char)A[fast]]){
            A[slow++] = A[fast];
        } 
    }
    A[slow] = '\0';
    printf("%s", A);
    return 0;
}