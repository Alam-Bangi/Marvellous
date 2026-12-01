package LB;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;

public class Program415 {
    public static void main(String[] args) {
        LinkedList<Integer> aobj = new LinkedList<Integer>();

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
