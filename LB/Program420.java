package LB;

import java.util.LinkedList;

public class Program420 {
    public static void main(String[] args) {
        LinkedList<Student2> lobj = new LinkedList<Student2>();

        Student2 sobj1 = new Student2(11, "Amit", 85.65f, "Pune");
        Student2 sobj2 = new Student2(12, "Pooja", 78.78f, "Mumbai");
        Student2 sobj3 = new Student2(13, "Rahul", 80.78f, "Satara");
        Student2 sobj4 = new Student2(14, "Kalpana", 90.78f, "Pune");

        lobj.addLast(sobj1);
        lobj.addLast(sobj2);
        lobj.addLast(sobj3);
        lobj.addLast(sobj4);

        System.out.println(lobj);
    }
}
class Student2 {
    public int rno;
    public String name;
    public float marks;
    public String city;

    public Student2(int A, String B, float C, String D) {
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