
import java.util.*;

class program428
{
    public static void main(String A[])
    {
     
        // Create the memory
        
        // Syncronised (Thread Safe)
        Vector <Integer> vobj = new Vector<Integer>();      
   
        // use the memory
        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);

        System.out.println(vobj);     //  duplicate allowe and sequence maintain

        vobj.set(2, 55);              //  set means update the value....
        
        System.out.println(vobj);     

        System.out.println(vobj.contains(55));     //  check this element is present or not using .contains function


        // free the memory
        vobj.clear();
        System.out.println(vobj);
        

    }
}