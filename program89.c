
#include<stdio.h>
#include<stdlib.h>

void Display(int iNO)
{
    int iCnt = 0;

     for(iCnt =1; iCnt <= iNO; iCnt++)
    {
        printf("%d\n",iCnt);
    }
}



int main()
{
    int iValue = 0;
   

    printf("Enter number :\n");
    scanf("%d",&iValue);

    Display(iValue);

   

    
    return EXIT_SUCCESS; 
}