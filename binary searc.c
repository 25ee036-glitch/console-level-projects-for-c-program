#include <stdio.h>
int main()
{
    int a[9]={2,3,4,55,6,7,8,9,11};
    int target=5;
    int s=0;
    int e=sizeof(a)/sizeof(a[0])-1;
    
    int mid=(s+e)/2;
    if(a[mid]==target)
    {
        printf("found");
        return 0;
    }
    else if(target>a[mid]){
        s=mid+1;
    }
    else{
        e=mid-1;
    }
    return 0;
}