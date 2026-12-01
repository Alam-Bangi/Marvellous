package LB;

import java.util.HashMap;
import java.util.Hashtable;

public class Program443 {
    public static void main(String[] args) {
//        Synchronized
        Hashtable<Integer, String> hobj = new Hashtable<Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        System.out.println(hobj);
    }
}