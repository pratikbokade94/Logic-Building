/*
   -----------------------------------------------

            operation &&
   ---------------------------------------------
    Result1      Result2    Final Result
    ---------------------------------------------
    true         true           true
    true         false          false
    false        true           false
    false        false          false
   -----------------------------------------------
*/


#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int iNO)
{
    if( (iNO % 3 == 0) && (iNO % 5 == 0) ){          // if one condition false it does not go for 2nd condn.
        printf("it is divisible by 3, 5.\n");

    }
    else{   
        printf("it is not divisible by 3, 5.\n");

    }

}

int main()
{
    int iValue = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);


    CheckDivisible(iValue);
    return EXIT_SUCCESS; 
}