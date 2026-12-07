
import java.util.*;

class program425
{
    public static void main(String A[])
    {
     
        // Create the memory
        
        // Syncronised (Thread Safe)
        Vector <Integer> vobj = new Vector<Integer>(20);      // defind capacity size is 20
   
        // use the memory
        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);

        System.out.println(vobj);     //  duplicate allowe and sequence maintain

        System.out.println(vobj.size());    // 4 is the size 
        System.out.println(vobj.capacity());        // 10 is the capacity but is is not permenat, it will increses when number of 
                                                    // element get's increase more than size
        
        // free the memory
        vobj.clear();
        System.out.println(vobj);
        

    }
}