
import java.util.*;

// TreeSet  (duplicate's are not allowed)   if you add duplicate it won't show error but it will not add it into memory.
// feature it fetch the record fasted way more than HashSet in sorted formate

class program436
{
    public static void main(String A[])
    {
     
        // Create the memory

        TreeSet <Integer> hobj = new TreeSet<Integer>();

        // Use the memory

        hobj.add(111);
        hobj.add(21);
        hobj.add(51);
        hobj.add(101);
        hobj.add(51);   // this is not get added but also not showed any error

        System.out.println(hobj);
       
        
        // free the memory

        hobj.clear();
        System.out.println(hobj);
    }
}