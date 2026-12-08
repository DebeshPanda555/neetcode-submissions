class Solution {
public:
    string stoneGameIII(vector<int>& stoneValue) {
        int n = stoneValue.size();
        vector<int> dp(3, 0);
        
        for (int i = n - 1; i >= 0; --i) {
            int max_diff = INT_MIN;
            int current_sum = 0;
            
            for (int k = 0; k < 3 && i + k < n; ++k) {
                current_sum += stoneValue[i + k];
                max_diff = std::max(max_diff, current_sum - dp[k]);
            }
    
            dp[2] = dp[1];
            dp[1] = dp[0];
            dp[0] = max_diff;
        }
        
        if (dp[0] > 0) return "Alice";
        if (dp[0] < 0) return "Bob";
        return "Tie";
        
    }
};