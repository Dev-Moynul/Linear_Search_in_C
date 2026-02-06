#include <stdio.h>

int main ()
{
    int arr[]={20,25,46,30,100,50,80,25,40,10};
    for (int i=0;i<10;i++)
        printf("%d ",arr[i]);
    int x, flag=0;
    printf("\nEnter the value which you want to find: ");
    scanf("%d",&x);
     for (int i=0;i<10;i++)
     {
         if (arr[i]==x)
         {
             flag = 1;
             break;
         }
     }
     if (flag==1)
        printf("Found");
     else
     {
         printf("Not found");
     }
     return 0;
}
