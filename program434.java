
import java.util.*;

// HashSet  (duplicate's are not allowed)   if you add duplicate it won't show error but it will not add it into memory.

class program434
{
    public static void main(String A[])
    {
     
        // Create the memory

        HashSet <Integer> hobj = new HashSet<Integer>();

        hobj.add(11);
        hobj.add(21);
        hobj.add(51);
        hobj.add(111);
        hobj.add(51);   // this is not get added but also not showed any error

        System.out.println(hobj);

        // Use the memory

        

        // free the memory

        hobj.clear();
        System.out.println(hobj);
    }
}