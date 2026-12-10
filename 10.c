#include <stdio.h>
int main()
{
    int n=5;
    int m=5;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=m-i+1;j++){
            printf("0");
        }
        for(int k=1;k<=i;k++){
                printf("*");
        }
        printf("\n");
    }
    
}   