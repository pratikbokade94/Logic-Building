
#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int iNO)
{
    if( (iNO % 3 == 0) ){ 

        if((iNO % 5)== 0){
            printf("it is divisible\n");
        }
        else{
            printf("it is not divisible by 3,5");
        }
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