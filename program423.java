
import java.util.*;

class program422
{
    public static void main(String A[])
    {
     
        // Create the memory 
        Vector <Integer> vobj = new Vector<Integer>();      
   

        // use the memory
        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(51);       // duplicate are allowed 
        vobj.add(101);

        System.out.println(vobj);     //  duplicate allowe and sequence maintain

        // free the memory
        vobj.clear();
        System.out.println(vobj);
        

    }
}