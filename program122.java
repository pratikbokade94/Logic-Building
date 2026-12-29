import java.util.Scanner;

class Digit
{
    public void DisplayDigits()
    {
        int iNO = 9752;
        int iDigit = 0;



        while(iNO != 0)
        {
            iDigit = iNO % 10;  
            iNO = iNO / 10;                 
            System.out.println(iDigit);  
        }

        
    }
}

public class program122{

    public static void main(String [] A){

        Digit digit = new Digit();
        digit.DisplayDigits();
       
    }
}