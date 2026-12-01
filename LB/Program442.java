package LB;

import java.util.HashMap;

public class Program442 {
    public static void main(String[] args) {
//        Non-synchronized
        HashMap<Integer, String> hobj = new HashMap<Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Amit");               // Duplicate values allowed
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(13, "RohitX");              //  Duplicate key not allowed

        System.out.println(hobj);
    }
}