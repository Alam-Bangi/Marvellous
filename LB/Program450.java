package LB;

import java.util.HashMap;
import java.util.Map;
import java.util.TreeMap;

public class Program450 {
    public static void main(String[] args) {
        TreeMap<Integer, String> hobj = new TreeMap<>();

        hobj.put(11, "Amit");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(12, "Sagar");

        for(Map.Entry<Integer, String> eobj : hobj.entrySet()) {
            System.out.println("Key : " + eobj.getKey() + ", Value : " + eobj.getValue());
        }
    }
}