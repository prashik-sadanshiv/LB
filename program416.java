
class Program416
{
    public static void main(String A[])
    {
        Student student = new Student();
        student.Rno = 11;
        student.Name = "Amit";
        student.Marks = 89.78f;
        student.City = "Pune";

        System.out.println(student);
    }
}

class Student
{
    public int Rno;
    public String Name;
    public float Marks;
    public String City;

}
