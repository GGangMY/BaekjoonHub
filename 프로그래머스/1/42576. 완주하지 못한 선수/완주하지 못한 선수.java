import java.util.*;

class Solution {
    public String solution(String[] participant, String[] completion) {
        Map<String, Integer> remainingCounts = new HashMap<>();

        for (String name : participant) {
            remainingCounts.put(name, remainingCounts.getOrDefault(name, 0) + 1);
        }

        for (String name : completion) {
            remainingCounts.put(name, remainingCounts.get(name) - 1);
        }

        for (Map.Entry<String, Integer> entry : remainingCounts.entrySet()) {
            if (entry.getValue() > 0) {
                return entry.getKey();
            }
        }

        return "";
    }
}