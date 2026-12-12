#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int i = 0, max = 0;
    int a[n];
    for (i = 0;i < n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i = 0;i < n;i++)
    {
        if(a[i]>max)
        {
            max = a[i];
        }
    }
    printf("%d",max);
    return 0;
}