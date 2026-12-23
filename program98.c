
#include<stdio.h>
#include<stdlib.h>

typedef unsigned long long ULONG;    // .
ULONG Factorial(int iNO)
{
    int iCnt = 0;
    ULONG iFact =0;

   

     for(iCnt =1, iFact = 1;   iCnt <= iNO; iCnt++)  
    {
       iFact = iFact * iCnt;
    }
    return iFact;
}



int main()
{
    int iValue = 0;
   ULONG iRet = 0;

   

    printf("Enter number :\n");
    scanf("%d",&iValue);

   iRet =  Factorial(iValue);

   printf("factorial is : %lld\n", iRet);

   

    
    return EXIT_SUCCESS; 
}