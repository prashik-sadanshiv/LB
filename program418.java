
class program418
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

    public String toString()
    {
        return Rno+" | "+Name+" | "+Marks+" | "+City;
    }
}
