package LB;

import java.util.ArrayList;
import java.util.Iterator;

public class Program418 {
    public static void main(String[] args) {
        Student sobj = new Student();

        sobj.rno = 12;
        sobj.name = "Alam";
        sobj.marks = 85.65f;
        sobj.city = "Pune";

        System.out.println(sobj);
    }
}
class Student {
    public int rno;
    public String name;
    public float marks;
    public String city;

    @Override
    public String toString() {
        return rno + " | " + name + " | " + marks + " | " + city;
    }
}