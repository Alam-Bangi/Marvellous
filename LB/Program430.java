package LB;

import java.util.Stack;

public class Program430 {
    public static void main(String[] args) {
        Stack<String> sobj = new Stack<>();

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");

        System.out.println(sobj);

        System.out.println(sobj.pop());
        System.out.println(sobj);

        System.out.println(sobj.peek());
        System.out.println(sobj);
    }
}