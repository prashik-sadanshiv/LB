import java.util.*;

class Program409
{
    public static void main(String A[])
    {
        ArrayList <Integer> aobj = new ArrayList<Integer>(10);  // Wrapper class now it becomes ArrayList of Integer
        
        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);

        System.out.println(aobj);
        System.out.println(aobj.size());        // 5
        System.out.println(aobj.contains(151));
        System.out.println(aobj.get(2));        // o/p=51 (aobj.get(2) " 2 is the index")

        aobj.remove(2);        // in remove function we have to pass index not the data from the ArrayLi
        System.out.println(aobj);

    }
}