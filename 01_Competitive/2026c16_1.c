#include<stdio.h>

#define        MAX        100

void findMin(int M[][MAX],int x[],int n,int m);

int main()
{
    int        matrix[MAX][MAX] ; 
    int        x[MAX] ;
    int        n, m, i, j ;


    scanf( "%d%d" , &n , &m );
    for( i = 0 ; i < n ; i++ )
    {    
        for( j = 0 ; j < m ; j++ )
        {
            scanf("%d", &matrix[i][j]) ;
        }
    }
    
    findMin(matrix,x,n,m);
    
    for( i = 0 ; i < m - 1 ; i++ )
        printf( "%d " , x[i] ) ;
    printf( "%d\n" , x[i] ) ;
    
    return 0 ;
}

void findMin(int M[][MAX],int x[],int n,int m){
    int cnt = 0;
    for (int j = 0; j < m; j++){
        int mx;
        for (int i = 0; i < n; i++){
            if (i == 0) mx = M[i][j];
            else mx = mx>M[i][j]?M[i][j]:mx;
        }
        x[cnt++] = mx;
    }
}