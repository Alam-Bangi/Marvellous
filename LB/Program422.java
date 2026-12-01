package LB;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;

public class Program422 {
    public static void main(String[] args) {
        ArrayList<Student4> aobj = new ArrayList<Student4>();

        Student4 sobj1 = new Student4(11, "Amit", 85.65f, "Pune");
        Student4 sobj2 = new Student4(12, "Pooja", 78.78f, "Mumbai");
        Student4 sobj3 = new Student4(13, "Rahul", 80.78f, "Satara");
        Student4 sobj4 = new Student4(14, "Kalpana", 90.78f, "Pune");

        aobj.add(sobj1);
        aobj.add(sobj2);
        aobj.add(sobj3);
        aobj.add(sobj4);

        Iterator iobj = aobj.iterator();

        while(iobj.hasNext()) {
            System.out.println(iobj.next());
        }
        aobj.clear();
    }
}
class Student4 {
    public int rno;
    public String name;
    public float marks;
    public String city;

    public Student4(int A, String B, float C, String D) {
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