#include<stdio.h>
void main()
{
    int n,i,sum=0;
    printf("Enter the value of n\n");
    scanf("%d",&n);

    for(i=1;i<n;)
        {
            sum=sum+i;
            i++;
        }
printf("sum value is %d",sum);
}
