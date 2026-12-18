#include<stdio.h>
void main()
{
    int choice;
    float r,l,b,h,s,area;
    printf("1.circle\n2.rectangle\n3.triangle\n4.square");
    printf("Enter your choice:");
    scanf("%d",&choice);
    
    switch(choice)
        {
            case 1:
            printf("Enter radius:");
            scanf("%f",&r);
            area=3.14*r*r;
            printf("area=%f",area);
            break;

            case 2:
            printf("Enter length and breadth:");
            scanf("%f%f",&l,&b);
            area=l*b;
            printf("area=%f",area);
            break;

            case 3:
            printf("Enter base and height");
            scanf("%f%f",&b,&h);
            area=0.5*b*h;
            printf("area=%f",area);
            break;

            case 4:
            printf("Enter the side:");
            scanf("%f",&s);
            area=s*s;
            printf("area=%f",area);
            break;

            default:
            printf("Invalid choice");
        }
}
