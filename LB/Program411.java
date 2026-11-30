package LB;

import java.util.ArrayList;

public class Program411 {
    public static void main(String[] args) {
        ArrayList<Float> aobj = new ArrayList<Float>();

        aobj.add(10.5f);
        aobj.add(20.5f);
        aobj.add(30.5f);
        aobj.add(40.5f);
        aobj.add(50.5f);

        System.out.println(aobj);
        System.out.println(aobj.size());    // 5
        System.out.println(aobj.contains(70.5f));
        System.out.println(aobj.get(2));

        aobj.remove(4);
        System.out.println(aobj);
    }
}
