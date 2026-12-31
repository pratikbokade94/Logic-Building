import java.util.Scanner;

class Digit
{
    public int CountDigits(int iNO)
    {
        
        int iDigit = 0;
        int iCount = 0;


        if(iNO <0)
        {
            iNO = -iNO;
        }
        
        while(iNO != 0)
        {
            iDigit = iNO % 10;  
            iNO = iNO / 10;                 
            iCount++;
        }
        
        return iCount;

        
    }
}

public class program126{

    public static void main(String [] A){

        Scanner scanner = new Scanner(System.in);

        int iRet = 0;

        Digit digit = new Digit();

        System.out.println("Enter number :");
        int iValue = scanner.nextInt();


        iRet= digit.CountDigits(iValue);

        System.out.println("number of digits :"+iRet);


       
    }
}