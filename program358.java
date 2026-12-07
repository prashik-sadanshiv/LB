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
        Scanner scanner;
        scanner = new Scanner(System.in);

        System.out.println("Enter element's: ");
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            Arr[iCnt] = scanner.nextInt();
        }
    }

    public void Display()
    {
        int iCnt = 0;
        
        System.out.println("Element's of an array: ");
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            System.out.println(Arr[iCnt]);
        }
    }

    public int Summation()
    {
        int iCnt = 0, iSum = 0;

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            iSum = iSum + Arr[iCnt];
        }
        return iSum;
    }

    public float Average()
    {
        int iCnt = 0, iSum = 0;
        
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            iSum = iSum + Arr[iCnt];
        }
        return ((float)iSum / (float)Arr.length);
    }
}

class program358
{
    public static void main(String A[])
    {

        int iSize = 0, iRet = 0;
        float fRet = 0.0f;

        Scanner scanner;
        scanner = new Scanner(System.in);

        System.out.println("Enter the number of Element: ");
        iSize = scanner.nextInt();
        
        Number number1 = new Number(iSize);

        number1.Accept();
        number1.Display();

        iRet = number1.Summation();
        System.out.println("Summation is: "+iRet);

        fRet = number1.Average();
        System.out.println("Average is: "+fRet);

        // deallocatio
        number1 = null;
        System.gc();
    }
}