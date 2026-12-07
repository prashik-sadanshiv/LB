
import java.util.*;

class program422
{
    public static void main(String A[])
    {
        // LinkedList <Student> lobj = new LinkedList<Student>();      // student is the user defind datatype in Linked List
        ArrayList <Student> lobj = new ArrayList<Student>();        // student is the user defind datatype in Array List

        Student sobj1 = new Student(11, "Amit", 89.78f, "Pune");
        Student sobj2 = new Student(12, "Pooja", 79.78f, "Mumbai");
        Student sobj3 = new Student(13, "Rahul", 80.78f, "Satara");
        Student sobj4 = new Student(14, "Kalpna", 90.78f, "Pune");

        lobj.addLast(sobj1);
        lobj.addLast(sobj2);
        lobj.addLast(sobj3);
        lobj.addLast(sobj4);

        Iterator iobj = lobj.iterator(); 

        while(iobj.hasNext())
        {
            System.out.println(iobj.next());
        }

        // System.out.println(lobj);

        // free the memory
        lobj.clear();
        System.out.println(lobj);
        

    }
}


class Student
{
    public int Rno;
    public String Name;
    public float Marks;
    public String City;

    public Student(int Rno, String Name, float Marks, String City)
    {
        this.Rno = Rno;
        this.Name = Name;
        this.Marks = Marks;
        this.City = City;
    }

    @Override 
    public String toString()
    {
        return this.Rno+" | "+this.Name+" | "+this.Marks+" | "+this.City;
    }
}
 
    

