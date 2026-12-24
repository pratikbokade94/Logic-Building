
#include<stdio.h>
#include<stdlib.h>

void CheckPerfect(int iNO)       // int 
{
    int iCnt = 0 , iSum = 0;


        for(iCnt =1; iCnt <= iNO/2; iCnt++)
        {
            if((iNO % iCnt)==0)
            {
               iSum = iSum + iCnt;
            }
        }

        if (iSum == iNO)
        {
            printf("it is perfect number.");
        }
        else                   // 
        {
            printf("it is not a perfecct no.");
        }
}



int main()
{
    int iValue = 0;
   

    printf("Enter number :\n");
    scanf("%d",&iValue);

    CheckPerfect(iValue);

    
    return EXIT_SUCCESS; 
}

