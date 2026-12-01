package LB;

import java.util.LinkedList;
import java.util.Queue;

public class Program432 {
    public static void main(String[] args) {
        Queue<Integer> qobj = new LinkedList<Integer>();

        qobj.add(11);
        qobj.add(21);
        qobj.add(51);

        System.out.println(qobj);                   // [11, 21, 51]

        System.out.println(qobj.remove());          // 11

        System.out.println(qobj);                   // [21, 51]

        System.out.println(qobj.size());            // 2

        System.out.println(qobj.isEmpty());         // false

        System.out.println(qobj.peek());            // 11

        System.out.println(qobj);                   // [21, 51]

        qobj.clear();
    }
}