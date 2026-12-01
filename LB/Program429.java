package LB;

import java.util.Stack;
import java.util.Vector;

public class Program429 {
    public static void main(String[] args) {
        Stack<String> sobj = new Stack<>();

        System.out.println(sobj.capacity());            // 10

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");

        System.out.println(sobj);
    }
}