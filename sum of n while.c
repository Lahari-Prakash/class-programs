#include<stdio.h>
void main()
{
    int i=1;
    int n,sum=0;
    printf("Enter the value for n");
    scanf("%d",&n);
    while(i<=n)
        {
            sum+=i;
            i++;
        }
    printf("%d\n",sum);
}
