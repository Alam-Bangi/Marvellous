package LB;

import java.util.HashMap;

public class Program440 {
    public static void main(String[] args) {
//        Non-synchronized
        HashMap<Integer, String> hobj = new HashMap<Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        System.out.println(hobj);
    }
}