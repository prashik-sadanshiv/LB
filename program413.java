import java.util.*;

class Program413
{
    public static void main(String A[])
    {

        // create the memory
        ArrayList <Integer> aobj = new ArrayList<Integer>(10);  // Wrapper class now it becomes ArrayList of Integer
        

        //use the memory
        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);

        int iSum = 0;
        int iCnt = 0;
        for(iCnt = 0; iCnt < aobj.size(); iCnt++)
        {
            iSum = iSum + aobj.get(iCnt);
        }
        System.out.println("Summetion is: "+iSum);

        // free the memory
        aobj.clear();
        System.out.println(aobj);
    }
}