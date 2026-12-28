import java.util.Scanner;

class Digit
{
    public void DisplayDigits()
    {
        int iNO = 175902;

        System.out.println("Number is :"+iNO);  // 175902

        System.out.println(iNO % 10);   // 2
        iNO = iNO / 10;                 // 17590
        System.out.println("Number is :"+iNO);  // 17590

        System.out.println(iNO % 10);   // 0
        iNO = iNO / 10;                 // 1759
        System.out.println("Number is :"+iNO);  // 1759

        System.out.println(iNO % 10);   // 9
        iNO = iNO / 10;                 // 175
        System.out.println("Number is :"+iNO);  // 175

        System.out.println(iNO % 10);   // 5
        iNO = iNO / 10;                 // 17
        System.out.println("Number is :"+iNO);  // 17

        System.out.println(iNO % 10);   // 7
        iNO = iNO / 10;                 // 1
        System.out.println("Number is :"+iNO);  // 1

        System.out.println(iNO % 10);   // 1
        iNO = iNO / 10;                 // 0
        System.out.println("Number is :"+iNO);  // 0
    }
}

public class program120{

    public static void main(String [] A){

        Digit digit = new Digit();
        digit.DisplayDigits();
       
    }
}