import java.util.*;

class Program415
{
    public static void main(String A[])
    {

        // create the memory
        LinkedList <Integer> aobj = new LinkedList<Integer>();  // Wrapper class now it becomes ArrayList of Integer
        

        //use the memory
        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);

        //Iterator it is a class and aobj.iterator() is the method function
        Iterator iobj = aobj.iterator();

        while(iobj.hasNext())
        {   
            System.out.println(iobj.next());
        }
        
        // free the memory
        aobj.clear();
        System.out.println(aobj);
    }
}