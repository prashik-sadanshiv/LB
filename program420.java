
import java.util.*;

class program419
{
    public static void main(String A[])
    {
        LinkedList <Student> lobj = new LinkedList<Student>();      // student is the user defind datatype in Linked List

        Student student1 = new Student(11, "Amit", 89.78f, "Pune");
        Student student2 = new Student(12, "Pooja", 79.78f, "Mumbai");
        Student student3 = new Student(13, "Rahul", 80.78f, "Satara");
        Student student4 = new Student(14, "Kalpna", 90.78f, "Pune");

        lobj.addLast(student1);
        lobj.addLast(student2);
        lobj.addLast(student3);
        lobj.addLast(student4);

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
