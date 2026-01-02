#include<stdio.h>
#include<string>
int main()
{
    int n,x=0;
    char word[50];
    scanf("%d", &n);
    for(int i=1; i<=n; i++)
    {
        scanf("%s", &word);
        if(!strcmp(word, "X++") || !strcmp(word, "x++") || !strcmp(word, "++X") || !strcmp(word, "++x"))
        {
            x=x+1;
        }
        else if(!strcmp(word, "X--") || !strcmp(word, "x--") || !strcmp(word, "--X") || !strcmp(word, "--x"))
        {
            x=x-1;
        }
    }
    printf("%d", x);
    return 0;
}
