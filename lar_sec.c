#include<stdio.h>
int main()
{
    int n;
    printf("Enter size of the array ::");
    scanf("%d",&n);
    int a[n];
    printf("Enter array elements ::");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int min = a[0] , max = a[0];
    for(int i=0;i<n;i++)
    {
        if(a[i]<min)
            min = a[i];
        if(a[i]>max)
            max = a[i];
    }
    printf("Smallest element in the array is :: %d\n",min);
    printf("Largest element in the array is :: %d\n",max);
    return 0;
}