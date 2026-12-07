import java.util.Scanner;

class program341
{
    public static void main(String A[])
    {
        // int Arr[5] = {0};           // Not allowed in java but it works in C and C++ 
        int Arr[] = new int[5];

        int iCnt = 0;

        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter the element's \n");
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            Arr[iCnt] = scanner.nextInt();
        }
        System.out.println(": \n");
        
        Arr[0]= scanner.nextInt();

        System.out.println("Element's of the array of: \n");
        for(iCnt = 0; iCnt < Arr.length; iCnt++)      ///this .length function is available only in java but not in C and C++
        {
            System.out.println(Arr[iCnt]);
        }

    }
}