import java.util.Scanner;
public class program116{

    public static void main(String [] A){

        int iNO = 7592;

        System.out.println(iNO % 10);   // 2
        iNO = iNO / 10;                 // 759

        System.out.println(iNO % 10);   // 9
        iNO = iNO / 10;                 // 75

        System.out.println(iNO % 10);   // 5
        iNO = iNO / 10;                 // 7

        System.out.println(iNO % 10);   // 7
        iNO = iNO / 10;                 // 0
    }
}