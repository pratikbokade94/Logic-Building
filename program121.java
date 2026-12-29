import java.util.Scanner;

class Digit
{
    public void DisplayDigits()
    {
        int iNO = 175902;

        while(iNO != 0)
        {
            System.out.println("Digit is :"+(iNO % 10));   
            iNO = iNO / 10;                 
            System.out.println("Number is :"+iNO);  
        }

        
    }
}

public class program121{

    public static void main(String [] A){

        Digit digit = new Digit();
        digit.DisplayDigits();
       
    }
}