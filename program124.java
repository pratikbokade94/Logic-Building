import java.util.Scanner;

class Digit
{
    public void DisplayDigits(int iNO)
    {
        
        int iDigit = 0;



        while(iNO != 0)
        {
            iDigit = iNO % 10;  
            iNO = iNO / 10;                 
            System.out.println(iDigit);  
        }

        
    }
}

public class program124{

    public static void main(String [] A){

        Scanner scanner = new Scanner(System.in);

        Digit digit = new Digit();

        System.out.println("Enter number :");
        int iValue = scanner.nextInt();


        digit.DisplayDigits(iValue);


       
    }
}