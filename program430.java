
import java.util.*;

// Stack 

class program430
{
    public static void main(String A[])
    {
     
        // Create the memory
        Stack <String> sobj = new Stack<String>();
        
        // Use the memory
        System.out.println(sobj.capacity());        // 10 :- Stack default capactiy is 10

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");        // Nashik will be on the top of the stack

        System.out.println(sobj);
        System.out.println(sobj.pop());     // it remove the top element
        System.out.println(sobj);

        System.out.println(sobj.peek());    // it will just give the last top element as output from the stack but not remove
        System.out.println(sobj);



        // free the memory

        sobj.clear();
        System.out.println(sobj);

    }
}