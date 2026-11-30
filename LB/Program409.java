package LB;

import java.util.ArrayList;

public class Program409 {
    public static void main(String[] args) {
        ArrayList<Integer> aobj = new ArrayList<Integer>(10);

        aobj.add(11);
        aobj.add(21);
        aobj.add(101);
        aobj.add(111);
        aobj.add(51);

        System.out.println(aobj);
        System.out.println(aobj.size());    // 5
        System.out.println(aobj.contains(151));
        System.out.println(aobj.get(2));

        aobj.remove(4);
        System.out.println(aobj);
    }
}
