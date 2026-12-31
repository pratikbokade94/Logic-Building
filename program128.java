import java.util.Scanner;

class Digit
{
    public int SumDigits(int iNO)
    {
        
        int iDigit = 0;
        int iSum = 0;


        if(iNO <0)
        {
            iNO = -iNO;
        }
        
        while(iNO != 0)
        {
            iDigit = iNO % 10; 
            iSum = iSum + iDigit; 
            iNO = iNO / 10;                 
        
        }
        
        return iSum;

        
    }
}

public class program128{

    public static void main(String [] A){

        Scanner scanner = new Scanner(System.in);

        int iRet = 0;

        Digit digit = new Digit();

        System.out.println("Enter number :");
        int iValue = scanner.nextInt();


        iRet= digit.SumDigits(iValue);

        System.out.println("summation of digits :"+iRet);


       
    }
}