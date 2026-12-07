import java.util.*;

class Program410
{
    public static void main(String A[])
    {
        ArrayList <String> aobj = new ArrayList<String>(10);  // Wrapper class now it becomes ArrayList of Integer
        
        aobj.add("PPA");
        aobj.add("LB");
        aobj.add("Python");
        aobj.add("LSP");
        aobj.add("Angular");

        System.out.println(aobj);
        System.out.println(aobj.size());        // 5
        System.out.println(aobj.contains("LSP"));
        System.out.println(aobj.get(2));        // o/p=LB (aobj.get(2) " 2 is the index")

        aobj.remove(2);        // in remove function we have to pass index not the data from the ArrayLi
        System.out.println(aobj);

    }
}