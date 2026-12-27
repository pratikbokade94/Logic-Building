#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPrime(int iNO)
{
    int iCnt = 0;
    bool bFlag = false;

    for(iCnt = 2, bFlag = true; iCnt <= iNO/2; iCnt++) //.
    {
        if((iNO % iCnt) == 0)
        {
          bFlag = false;
          break;
        }
    }   

   return bFlag;
}

int main(void)
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter Number: \n");
    scanf("%d",&iValue);

    bRet = CheckPrime(iValue);

    if(bRet)  
    {
        printf("It is prime Number \n");
    }
    else{
        printf("It is not a prime Number\n");
    }

    return EXIT_SUCCESS; 
}