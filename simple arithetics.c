#include<stdio.h>
void main()
{
    int a,b,sum,diff,prod,quot;
    printf("Enter the value for a and b");
    scanf("%d%d",&a,&b);
    sum=a+b;
    diff=a-b;
    prod=a*b;
    quot=a/b;

    printf("The sum is %d\nThe difference is %d\nThe product is %d\nThe quotient is %d",sum,diff,prod,quot);
}
    
