import java.util.*;

class Program408
{
    public static void main(String A[])
    {
        ArrayList <Float> aobj = new ArrayList<Float>();  // Wrapper class now it becomes ArrayList of Integer and (10) is the capacity
                                                            // it mean it will give you 10 size of and again it increses if extra needed
        aobj.add(10.5f);
        aobj.add(20.5f);
        aobj.add(30.5f);
        aobj.add(40.5f);
        aobj.add(50.5f);

        System.out.println(aobj);
        System.out.println(aobj.size());        // 5
        System.out.println(aobj.contains(70.5f));        // false due to not found
        System.out.println(aobj.get(2));        // o/p=LB (aobj.get(2) " 2 is the index")

        aobj.remove(2);        // in remove function we have to pass index not the data from the ArrayLi
        System.out.println(aobj);

    }
}