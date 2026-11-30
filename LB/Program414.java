package LB;

import java.util.ArrayList;
import java.util.Iterator;

public class Program414 {
    public static void main(String[] args) {
        ArrayList<Integer> aobj = new ArrayList<Integer>();

        aobj.add(11);
        aobj.add(21);
        aobj.add(101);
        aobj.add(111);
        aobj.add(51);

        Iterator iobj = aobj.iterator();

        while(iobj.hasNext()) {
            System.out.println(iobj.next());
        }
    }
}
