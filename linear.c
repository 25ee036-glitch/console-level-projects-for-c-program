#include <stdio.h>
int main()
{
    int a[]={2,5,3,7,8,4,1,11,6};
    int target=4;
    for(int i=0;i<sizeof(a)/sizeof(a[0]);i++)
    {
        if(target==a[i]){
            printf("%d \n",i);
            printf("found");
            return 0;
        }
    }
    printf("Not found");
    return 0;
}
    
