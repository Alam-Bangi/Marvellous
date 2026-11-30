package LB;

import java.util.ArrayList;

public class Program407 {
    public static void main(String[] args) {
        ArrayList<Integer> aobj = new ArrayList<Integer>();

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(111);

        System.out.println(aobj);
        System.out.println(aobj.size());    // 4
        System.out.println(aobj.get(2));
    }
}
