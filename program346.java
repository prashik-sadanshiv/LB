import java.util.Scanner;


class program346
{

    public static int Summation(int Arr[])      // public:- anyone can all, static :- don't need to create object, int:- return type
    {
        int iCnt = 0, iSum = 0;

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            iSum = iSum + Arr[iCnt];
        }

    return iSum;
    }

    public static float Average(int Arr[])
    {
        int iCnt = 0, iSum = 0;

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            iSum = iSum + Arr[iCnt];
        }

        return ((float)iSum / (float)Arr.length);       //type casting 
    }
    public static void main(String A[])
    {

        int iCnt = 0, iSize = 0;
        int iRet = 0;
        float fRet = 0.0f;

        //int *ptr = NULL;              // it pointer in C and C++  same but in java change as belowe code
        int ptr[] = null;               // in java null is in small case but in C and C++ it is in uppercase NULL
        Scanner scanner = null;

        scanner = new Scanner(System.in); 

        System.out.println("Enter the number of Element's: ");
        iSize = scanner.nextInt();

        // Step 1: Allocate the memory 
        ptr = new int[iSize];

        // Step 2: Use the memory   
        System.out.println("Enter the element's");
        for(iCnt = 0; iCnt < ptr.length; iCnt++)
        {
            ptr[iCnt] = scanner.nextInt();
        }
        
        iRet = Summation(ptr);
        System.out.println("Addition is: "+iRet);
    
        fRet = Average(ptr);
        System.out.println("Average is: "+fRet);

        // Step 3: deallocate the memory
        scanner = null;
        ptr = null;

        System.gc();    // gc is the demon thread which is use to collect garbage data free the memory
    }
}