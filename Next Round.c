#include<stdio.h>
int main()
{
    int n, k, sum=0, a[1000], i;
    scanf("%d", &n);
    scanf("%d", &k);
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
        if(a[i] > k)
        {
            sum += 1;
        }
    }
    printf("%d", sum);
    return 0;
}
