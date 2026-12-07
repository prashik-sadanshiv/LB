
import java.util.*;

// TreeSet  (duplicate's are not allowed)   if you add duplicate it won't show error but it will not add it into memory.
// feature it fetch the record fasted way more than HashSet in sorted formate

class program438
{
    public static void main(String A[])
    {
     
        // Create the memory

        HashSet <String> hobj = new HashSet<String>();

        // Use the memory

        hobj.add("Bhushan");
        hobj.add("Chetan");
        hobj.add("Amit");
        hobj.add("Dipak");
        hobj.add("Gaurav");   

        System.out.println(hobj);
       
        
        // free the memory

        hobj.clear();
        System.out.println(hobj);
    }
}