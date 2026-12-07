import java.util.Scanner;

class program343
{
    public static void main(String A[])
    {

        int iCnt = 0, iSize = 0;

        //int *ptr = NULL;              // it pointer in C and C++  same but in java change as belowe code
        int ptr[] = null;               // in java null is in small case but in C and C++ it is in uppercase NULL
        Scanner scanner = new Scanner(System.in);


        System.out.println("Enter the number of Element's: ");
        iSize = scanner.nextInt();

        // Step 1: Allocate the memory 

        // allocating the memory for Arr or pointer
        // ptr = (int *)malloc(sizeof(int) * iSize);    -> C
        // ptr = new int[iSize];                        -> C++
        ptr = new int[iSize];


        // Step 2: Use the memory   
        System.out.println("Enter the element's");
        for(iCnt = 0; iCnt < ptr.length; iCnt++)
        {
            ptr[iCnt] = scanner.nextInt();
        }
        
    
        System.out.println("Element's of the array of: ");
        for(iCnt = 0; iCnt < ptr.length; iCnt++)      ///this .length function is available only in java but not in C and C++
        {
            System.out.println(ptr[iCnt]);
        }

        // Step 3: deleallocate the memory
    }
}