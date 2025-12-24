#include<stdio.h>
int calculator(int no,int x,int y)
{
 
    switch(no)
    {
        case 1:
         printf("enter the x and y:");
    scanf("%d%d",&x,&y);
            printf("%d",x+y);
            break;
        case 2:
         printf("enter the x and y:");
    scanf("%d%d",&x,&y);
            printf("%d",x-y);
            break;
        case 3:
         printf("enter the x and y:");
    scanf("%d%d",&x,&y);
            printf("%d",x*y);
            break;
        case 4:
         printf("enter the x and y:");
    scanf("%d%d",&x,&y);
            printf("%d",x/y);
            break;
        case 5:
              printf("enter the x and y:");
              scanf("%d%d",&x,&y);
              printf("%d",x%y);
            break;
        case 6:
               printf("enter the x and y:");
               scanf("%d%d",&x,&y);
               printf("%d",x%y);
            break;
        default:
            printf("wrong choice");
    }
 }
int main()
{
    int no,x,y;
    printf("press 1 for addition\n");
    printf("press 2 for substraction\n");
    printf("press 3 for multiplication\n");
    printf("press 4 for dividation\n");
    printf("press 5 for modulation\n");
    printf("press 0 for exit\n");
    printf("enter the no:");
    scanf("%d",&no);
    
    
    calculator(no,x,y);

}