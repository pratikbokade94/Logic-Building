#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPrime(int iNO)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 1; iCnt <= iNO/2; iCnt++)
    {
        if((iNO % iCnt) == 0)
        {
            iSum = iSum + iCnt;
        }
    }   

    if(iSum == 1){
        return true;
    }
    else{
        return false;
    }
}

int main(void)
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter Number: \n");
    scanf("%d",&iValue);

    bRet = CheckPrime(iValue);

    if(bRet == true)
    {
        printf("It is prime Number \n");
    }
    else{
        printf("It is not a prime Number\n");
    }

    return EXIT_SUCCESS; 
}