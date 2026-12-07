
import java.util.*;

// HashSet  (duplicate's are not allowed)   if you add duplicate it won't show error but it will not add it into memory.
// feature it fetch the record fasted way due to no duplicate value

class program435
{
    public static void main(String A[])
    {
     
        // Create the memory

        HashSet <Integer> hobj = new HashSet<Integer>();

        // Use the memory

        hobj.add(11);
        hobj.add(21);
        hobj.add(51);
        hobj.add(111);
        hobj.add(51);   // this is not get added but also not showed any error

        System.out.println(hobj);
        System.out.println(hobj.contains(51));      // true     (feature it fetch the record fasted way due to no duplicate value)
        System.out.println(hobj.contains(55));      // false

        hobj.remove(51);

        System.out.println(hobj.contains(51));      // false     (feature it fetch the record fasted way due to no duplicate value)

        
        // free the memory

        hobj.clear();
        System.out.println(hobj);
    }
}