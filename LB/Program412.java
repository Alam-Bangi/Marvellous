package LB;

import java.util.ArrayList;

public class Program412 {
    public static void main(String[] args) {
        ArrayList<Integer> aobj = new ArrayList<Integer>();

        aobj.add(11);
        aobj.add(21);
        aobj.add(101);
        aobj.add(111);
        aobj.add(51);

        for(int iCnt = 0; iCnt < aobj.size(); iCnt++) {
            System.out.println(aobj.get(iCnt));
        }
    }
}
