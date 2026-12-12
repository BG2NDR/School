#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int i = 0, sum = 0;
    int a[n];
    for (i = 0;i < n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i = 0;i < n;i++)
    {
        if(a[i]>sum)
        {
            sum = a[i];
        }
    }
    printf("%d",sum);
    return 0;
}