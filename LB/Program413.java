package LB;

import java.util.ArrayList;

public class Program413 {
    public static void main(String[] args) {
        ArrayList<Integer> aobj = new ArrayList<Integer>();

        aobj.add(11);
        aobj.add(21);
        aobj.add(101);
        aobj.add(111);
        aobj.add(51);

        int iSum = 0;
        for(int iCnt = 0; iCnt < aobj.size(); iCnt++) {
            iSum += aobj.get(iCnt);
        }
        System.out.println("Sum : " + iSum);

        aobj.clear();
        System.out.println(aobj);
    }
}
