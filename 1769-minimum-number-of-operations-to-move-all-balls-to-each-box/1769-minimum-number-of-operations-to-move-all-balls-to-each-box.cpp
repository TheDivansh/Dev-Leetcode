class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n = boxes.length();
        vector<int> ans(n, 0);
        int totalBalls = 0;
        int currentMoves = 0;
        for (int i = 0; i < n; ++i) {
            if (boxes[i] == '1') {
                totalBalls++;
                currentMoves += i; 
            }
        }
        int leftBalls = 0;
        int rightBalls = totalBalls;
        for (int i = 0; i < n; ++i) {
            ans[i] = currentMoves;
            if (boxes[i] == '1') {
                leftBalls++;
                rightBalls--;
            }
            currentMoves += leftBalls - rightBalls;
        }
        return ans;
    }
};