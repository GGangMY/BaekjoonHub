class Solution {
    private static final int[] DH = {0, 1, -1, 0};
    private static final int[] DW = {1, 0, 0, -1};
    
    public int solution(String[][] board, int h, int w) {
        int n = board.length;
        String color = board[h][w];
        int count = 0;
        
        for (int i = 0; i < DH.length; i++) {
            int nh = h + DH[i];
            int nw = w + DW[i];
            
            if (nh < 0 || nh >= n || nw < 0 || nw >= n) {
                continue;
            }
            if (color.equals(board[nh][nw])) {
                count++;
            }
        }
        
        return count;
    }
}