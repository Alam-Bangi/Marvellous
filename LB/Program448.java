package LB;

import java.util.HashMap;
import java.util.Map;
import java.util.Set;

public class Program448 {
    public static void main(String[] args) {
        HashMap<Integer, String> hobj = new HashMap<>();

        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        for(Map.Entry<Integer, String> eobj : hobj.entrySet()) {
            System.out.println("Key : " + eobj.getKey() + ", Value : " + eobj.getValue());
        }
    }
}