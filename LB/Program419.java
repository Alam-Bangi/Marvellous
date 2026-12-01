package LB;

public class Program419 {
    public static void main(String[] args) {
        Student1 sobj1 = new Student1(11, "Amit", 85.65f, "Pune");
        Student1 sobj2 = new Student1(12, "Pooja", 78.78f, "Mumbai");
        Student1 sobj3 = new Student1(13, "Rahul", 80.78f, "Satara");
        Student1 sobj4 = new Student1(14, "Kalpana", 90.78f, "Pune");

        System.out.println(sobj1);
        System.out.println(sobj2);
        System.out.println(sobj3);
        System.out.println(sobj4);
    }
}
class Student1 {
    public int rno;
    public String name;
    public float marks;
    public String city;

    public Student1(int A, String B, float C, String D) {
        this.rno = A;
        this.name = B;
        this.marks = C;
        this.city = D;
    }

    @Override
    public String toString() {
        return rno + " | " + name + " | " + marks + " | " + city;
    }
}