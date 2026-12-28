import java.util.Scanner;
public class program118{

    public static void main(String [] A){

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
    }
}