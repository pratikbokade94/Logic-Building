
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPerfect(int iNO)      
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
            return true;
        }
        else                   
        {
           return false;
        }
}



int main()
{
    int iValue = 0;
    bool bRet = false;
   

    printf("Enter number :\n");
    scanf("%d",&iValue);

    bRet = CheckPerfect(iValue);

    if(bRet == true)
    {
        printf("it is a perfect no.");
    }
    else{
        printf("it is not perfect no.");
    }

    return EXIT_SUCCESS; 
}

