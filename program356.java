import java.util.Scanner;
class Number
{

    private int Arr[];

    public Number(int iSize)
    {
        Arr = new int[iSize];
    }
    public void Accept()
    {
        int iCnt = 0;
        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter the element's: ");
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            Arr[iCnt] = scanner.nextInt();
        }
    }

    public void Display()
    {
        int iCnt = 0;

        System.out.println("Element's of Array are: ");
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            System.out.println(Arr[iCnt]);
        }
    }

}
class program356 
{
    public static void main(String A[])
    {
    
        Number nobj1 = new Number(5);
        nobj1.Accept();
        nobj1.Display();


        // deallocation of memory.... it is an option .. but if you write code will get completed
        nobj1 = null;
        System.gc();
    }
}
