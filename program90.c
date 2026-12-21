
#include<stdio.h>
#include<stdlib.h>

int Summation(int iNO)
{
    int iCnt = 0, iSum =0;

     for(iCnt =1; iCnt <= iNO; iCnt++)
    {
       iSum = iSum + iCnt;
    }
    return iSum;
}



int main()
{
    int iValue = 0 , iRet = 0;

   

    printf("Enter number :\n");
    scanf("%d",&iValue);

   iRet =  Summation(iValue);

   printf("Summation is : %d\n", iRet);

   

    
    return EXIT_SUCCESS; 
}