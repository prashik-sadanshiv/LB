
import java.util.*;

class program427
{
    public static void main(String A[])
    {
     
        // Create the memory
        
        // Syncronised (Thread Safe)
        Vector <Integer> vobj = new Vector<Integer>();      // default capacity is 10 but it is change with the OS 
   
        // use the memory
        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);
        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);
        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);

        //  duplicate allowe and sequence maintain
        System.out.println(vobj);     

        // 4 is the size 
        System.out.println(vobj.size()); 
        
        // 10 is the capacity but is is not permenat, it will increses when number of 
        // element get's increase more than size
        System.out.println(vobj.capacity()); 
        
        // free the memory
        vobj.clear();
        System.out.println(vobj);
        

    }
}