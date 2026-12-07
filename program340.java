

class program340
{
    public static void main(String A[])
    {
        int iCnt = 0;

        int Arr[] = {10,20,30,40,50};

        for(iCnt = 0; iCnt < Arr.length; iCnt++)      ///this .length function is available only in java but not in C and C++
        {
            System.out.println(Arr[iCnt]);
        }

    }
}