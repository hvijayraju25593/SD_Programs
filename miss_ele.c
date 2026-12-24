#include <stdio.h>

int main()
{
    int n;
    printf("Enter Array size :: ");
    scanf("%d",&n);
    int a[n],sum = 0;
    printf("Enter arr ele ::");
    for(int i = 0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int max = a[0];
    for(int i = 0;i<n;i++)
    {
        sum += a[i];
        if(a[i]>max) max = a[i];
    }
    printf("%d",(max*(max+1)/2)-sum);
    return 0;
}