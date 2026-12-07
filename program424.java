
import java.util.*;

class program424
{
    public static void main(String A[])
    {
     
        // Create the memory 
        Vector <Integer> vobj = new Vector<Integer>();      
   

        // use the memory
        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);

        System.out.println(vobj);     //  duplicate allowe and sequence maintain

        vobj.add(2, 75);
        System.out.println(vobj);     //  between insertion is allowed using index, value

        vobj.remove(2);
        System.out.println(vobj);     //  deletion is allowed using index

        // free the memory
        vobj.clear();
        System.out.println(vobj);
        

    }
}