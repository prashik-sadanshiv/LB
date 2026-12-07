
import java.util.*;

// Stack Example's FILO or LIFO

class program431
{
    public static void main(String A[])
    {
     
        // Create the memory
        Stack <String> sobj = new Stack<String>();
        
        // Use the memory

        System.out.println(sobj.empty());       //(true):- if stack empty then it return's true else return false

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");        // Nashik will be on the top of the stack

        System.out.println(sobj);

        System.out.println(sobj.search("Satara"));        //2:- return the index 2 of element "where stack indexing start from 0"
        System.out.println(sobj.search("Sangli"));        //-1 :- return the index  -1 of element if element is not present "where stack indexing start from 0"

        System.out.println(sobj.empty());       //(false) :- if stack empty then it return's true else return false

        // free the memory

        sobj.clear();
        System.out.println(sobj);

        System.out.println(sobj.empty());       //(true) :- if stack empty then it return's true else return false

    }
}