
#include<stdio.h>
#include<stdlib.h>

void DisplayFactors(int iNO)
{
    int iCnt = 0;

    printf("factors of %d are: \n",iNO);

        for(iCnt =1; iCnt <= iNO/2; iCnt++)
        {
            if((iNO % iCnt)==0)
            {
                printf("%d\n",iCnt);
            }
        }
}



int main()
{
    int iValue = 0;
   

    printf("Enter number :\n");
    scanf("%d",&iValue);

    DisplayFactors(iValue);

   

    
    return EXIT_SUCCESS; 
}

//  Time Complexity : O(N/2)