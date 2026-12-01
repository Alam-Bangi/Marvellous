package LB;

import java.util.Vector;

public class Program424 {
    public static void main(String[] args) {
        Vector<Integer> vobj = new Vector<>();

        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);

        System.out.println(vobj);

        vobj.add(2,75);
        System.out.println(vobj);

        vobj.remove(2);
        System.out.println(vobj);
    }
}
/*
    [11, 21, 51, 101]
    [11, 21, 75, 51, 101]
    [11, 21, 51, 101]
 */