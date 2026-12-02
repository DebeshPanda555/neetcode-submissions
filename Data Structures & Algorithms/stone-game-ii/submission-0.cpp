class Solution {
private:
    int n;
    vector<int> suffixSum;
    vector<vector<int>> memo;

    int dp(int i, int m) {
        if (i + 2 * m >= n) {
            return suffixSum[i];
        }
        
        if (memo[i][m] != -1) {
            return memo[i][m];
        }
        
        int minOpponentScore = INT_MAX;
        for (int x = 1; x <= 2 * m; ++x) {
            int opponentScore = dp(i + x, max(m, x));
            minOpponentScore = min(minOpponentScore, opponentScore);
        }
        
        return memo[i][m] = suffixSum[i] - minOpponentScore;
    }

public:
    int stoneGameII(vector<int>& piles) {
        n = piles.size();
        
        suffixSum.assign(n + 1, 0);
        for (int i = n - 1; i >= 0; --i) {
            suffixSum[i] = suffixSum[i + 1] + piles[i];
        }
    
        memo.assign(n, vector<int>(n + 1, -1));
        
        return dp(0, 1);
    }
};
