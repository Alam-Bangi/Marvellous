package LB;

import java.util.Vector;

public class Program426 {
    public static void main(String[] args) {
//        Synchronized
        Vector<Integer> vobj = new Vector<>(20);        // Capacity set to 20

        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);

        System.out.println(vobj);
        System.out.println(vobj.size());                // 4
        System.out.println(vobj.capacity());            // 20
    }
}