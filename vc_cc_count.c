#include <stdio.h>

int main()
{
    char str[1000];
    printf("Enter string :: ");
    scanf("%s",str);
    int i = 0,cc=0,vc=0;
    while(str[i] != '\0')
    {
        if((int)(str[i])>=65 && (int)(str[i])<=122) 
        {
            if(str[i] == 'a'||str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u') vc++;
            cc++;
        }
        i++;
    }
    printf("Vowel count :: %d and consonents :: %d ",vc,cc-vc);
    return 0;
}