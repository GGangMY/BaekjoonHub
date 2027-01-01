import java.util.*;

class Solution {
    public String solution(String s) {
        String result = "";
        
        for (int i = 0, j = s.length() - 1; i <= j; i++, j--) {
            if (i == j) {
                result = "" + s.charAt(i); 
            } else if (i + 1 == j) {
                result = "" + s.charAt(i) + s.charAt(j);
            }
        }
        
        return result;
    }
}