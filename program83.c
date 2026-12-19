#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int iNO)
{
    if((iNO % 3) == 0){
        printf("number is divisible by 3.\n");

    }
    else{   
        printf("number is not divisible by 3.\n");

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