import java.util.*;

public class Solution {
    public int[] solution(int[] arr) {
        int[] result = new int[arr.length];
        int size = 0;
        
        for (int i = 0; i < arr.length; i++) {
            if (i == 0 || arr[i] != arr[i - 1]) {
                result[size++] = arr[i];
            }
        }
        
        return Arrays.copyOf(result, size);
    }
}