
import java.util.*;

// TreeSet  (duplicate's are not allowed)   if you add duplicate it won't show error but it will not add it into memory.
// feature it fetch the record fasted way more than HashSet in sorted formate

class program438
{
    public static void main(String A[])
    {
     
        // Create the memory
        // Non Synchronised (means :- at a time multiple thread can access)
        HashMap <Integer, String> hobj = new HashMap<Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Amit");   // duplicate value's allowed
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(13, "RohitX");  // updated is allowd using key


        System.out.println(hobj);
        
        
        // free the memory

        hobj.clear();
        System.out.println(hobj);
    }
}