package LB;

import java.util.Stack;

public class Program431 {
    public static void main(String[] args) {
        Stack<String> sobj = new Stack<>();

        System.out.println(sobj.empty());           // true

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");

        System.out.println(sobj.empty());           // false

        System.out.println(sobj);

        System.out.println(sobj.search("Satara"));      // 2
        System.out.println(sobj.search("Sangli"));      // -1

        sobj.clear();
    }
}