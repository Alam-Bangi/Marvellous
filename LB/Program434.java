package LB;

import java.util.HashSet;

public class Program434 {
    public static void main(String[] args) {
        HashSet<Integer> hobj = new HashSet<Integer>();

        hobj.add(11);
        hobj.add(21);
        hobj.add(51);
        hobj.add(101);
        hobj.add(51);                   // no duplicates allowed

        System.out.println(hobj);
    }
}