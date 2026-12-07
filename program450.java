
import java.util.*;

// TreeSet  (duplicate's are not allowed)   if you add duplicate it won't show error but it will not add it into memory.
// feature it fetch the record fasted way more than HashSet in sorted formate

class program450
{
    public static void main(String A[])
    {
     
        // Create the memory
        // TreeMap give's the sorted key ans
        TreeMap <Integer, String> hobj = new TreeMap<Integer, String>();


        // Use the memory
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");


        for(Map.Entry<Integer, String> eobj : hobj.entrySet())
        {
            System.out.println("Key : "+eobj.getKey()+" Value : "+eobj.getValue());
        }
        // free the memory

        hobj.clear();
        System.out.println(hobj);
    }
}