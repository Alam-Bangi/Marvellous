package LB;

import java.util.Hashtable;
import java.util.Map;

public class Program449 {
    public static void main(String[] args) {
        Hashtable<Integer, String> hobj = new Hashtable<>();

        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        for(Map.Entry<Integer, String> eobj : hobj.entrySet()) {
            System.out.println("Key : " + eobj.getKey() + ", Value : " + eobj.getValue());
        }
    }
}