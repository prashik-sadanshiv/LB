
import java.util.*;

// Queue example's FIFO or LILO

class program432
{
    public static void main(String A[])
    {
     
        // Create the memory

        Queue <Integer> qobj = new LinkedList<Integer>();        // we are not creating the object of Queue but creating reference using upcasting
                                                                // creating reference using LinkList();

        // Use the memory

        qobj.add(11);
        qobj.add(21);
        qobj.add(51);

        System.out.println(qobj);

        System.out.println(qobj.remove());      // O/P:- 11 due to Queue it remove first added element means bottom element from the queue
                                                // FIFO

        System.out.println(qobj);               // 21, 51

        System.out.println(qobj.size());        // 2    it is size not capacity() capcity will be 10

        System.out.println(qobj.isEmpty());     // false (No it is not empty so it is false)

        System.out.println(qobj.peek());        // 21.. it will just select or display 21, will not remove like pop()

        System.out.println(qobj);               // 21, 51


        // free the memory

        qobj.clear();
        System.out.println(qobj);


    }
}