#include<stdio.h>
int main()
{
    int n, Petya, Vasya, Tonya, sum=0;
    scanf("%d", &n);
    printf("Input only 1 or 0 \n");
    for(int i=1; i<=n; i++)
    {
        scanf("%d %d %d", &Petya, &Vasya, &Tonya);
        if((Petya == 1 && Vasya == 1 && Tonya == 1) || (Petya ==0 && Vasya == 1 && Tonya == 1) || (Petya == 1 && Vasya ==0 && Tonya == 1) || (Petya == 1 && Vasya == 1 && Tonya == 0))
        {
            sum=sum+1;
        }
    }
    printf("%d", sum);
    return 0;
}
