package LB;

import java.util.ArrayList;

public class Program410 {
    public static void main(String[] args) {
        ArrayList<String> aobj = new ArrayList<String>(10);

        aobj.add("PPA");
        aobj.add("LB");
        aobj.add("PYTHON");
        aobj.add("LSP");
        aobj.add("ANGULAR");

        System.out.println(aobj);
        System.out.println(aobj.size());    // 5
        System.out.println(aobj.contains("LSP"));
        System.out.println(aobj.get(2));

        aobj.remove(4);
        System.out.println(aobj);
    }
}
