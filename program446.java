
import java.util.*;

// TreeSet  (duplicate's are not allowed)   if you add duplicate it won't show error but it will not add it into memory.
// feature it fetch the record fasted way more than HashSet in sorted formate

class program445
{
    public static void main(String A[])
    {
     
        // Create the memory
        // Non Synchronised (means :- at a time multiple thread can access at a time so it delay's )
        HashMap <Integer, String> hobj = new HashMap<Integer, String>();


        // Use the memory
        hobj.put(11, "Amit");
        hobj.put(12, "Sager");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");


        System.out.println(hobj);

        Set keys = hobj.keySet();

        System.out.println(keys);
        
        
        // free the memory

        hobj.clear();
        System.out.println(hobj);
    }
}