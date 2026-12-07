
class Program417
{
    public static void main(String A[])
    {
        Student student = new Student();
        student.Rno = 11;
        student.Name = "Amit";
        student.Marks = 89.78f;
        student.City = "Pune";

        System.out.println(student);        // Implecite call to toString()
    }
}


class Student
{
    public int Rno;
    public String Name;
    public float Marks;
    public String City;

    @Override 
    public String toString()        // this toString method is from object class
    {
        return "Inside toString Method";
    }
}
