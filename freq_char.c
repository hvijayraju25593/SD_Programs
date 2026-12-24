#include <stdio.h>

int main()
{
    char str[1000];
    scanf("\n%s",str);
    int a[130],i;
    for(i = 0;i<130;i++)
    {
        a[i] = 0;
    }
    i=0;
    while(str[i] != '\0')
    {
        int temp =(int)(str[i]);
        a[temp] += 1; 
        i++;
    }
    for(i = 32;i<=127;i++)
    {
        printf("%c :: %d\n",(char)(i),a[i]);
    }
    return 0;
}