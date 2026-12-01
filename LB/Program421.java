package LB;

import java.util.Iterator;
import java.util.LinkedList;

public class Program421 {
    public static void main(String[] args) {
        LinkedList<Student3> lobj = new LinkedList<Student3>();

        Student3 sobj1 = new Student3(11, "Amit", 85.65f, "Pune");
        Student3 sobj2 = new Student3(12, "Pooja", 78.78f, "Mumbai");
        Student3 sobj3 = new Student3(13, "Rahul", 80.78f, "Satara");
        Student3 sobj4 = new Student3(14, "Kalpana", 90.78f, "Pune");

        lobj.addLast(sobj1);
        lobj.addLast(sobj2);
        lobj.addLast(sobj3);
        lobj.addLast(sobj4);

        Iterator iobj = lobj.iterator();

        while(iobj.hasNext()) {
            System.out.println(iobj.next());
        }
        lobj.clear();
    }
}
class Student3 {
    public int rno;
    public String name;
    public float marks;
    public String city;

    public Student3(int A, String B, float C, String D) {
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