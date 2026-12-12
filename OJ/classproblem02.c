#include<stdio.h>
int main(){
    int n,m,sum=0;
    scanf("%d%d",&n,&m);
    int a[n];
    for(int i = 0;i < n;i++)
    {
        scanf("%d",&a[i]);
        if(a[i] == m)
        {
            sum++;
        }
    }
    printf("%d",sum);
    return 0;
}