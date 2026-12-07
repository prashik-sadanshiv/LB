
class program419
{
    public static void main(String A[])
    {
        Student student1 = new Student(11, "Amit", 89.78f, "Pune");
        Student student2 = new Student(12, "Pooja", 79.78f, "Mumbai");
        Student student3 = new Student(13, "Rahul", 80.78f, "Satara");
        Student student4 = new Student(14, "Kalpna", 90.78f, "Pune");
        
        // student.Rno = 11;
        // student.Name = "Amit";
        // student.Marks = 89.78f;
        // student.City = "Pune";

    
        System.out.println(student1);        // Implecite call to toString()
        System.out.println(student2);        // Implecite call to toString()
        System.out.println(student3);        // Implecite call to toString()
        System.out.println(student4);        // Implecite call to toString()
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
