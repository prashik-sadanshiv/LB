
import java.util.*;

// Stack 

class program430
{
    public static void main(String A[])
    {
     
        // Create the memory
        Stack <String> sobj = new Stack<String>();
        
        // Use the memory

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");        // Nashik will be on the top of the stack

        System.out.println(sobj);

        System.out.println(sobj.pop()); // this pop method will physically remove top element "Nashik"

        System.out.println(sobj);



        // free the memory

        sobj.clear();
        System.out.println(sobj);

    }
}