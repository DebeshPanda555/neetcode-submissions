class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int>freq;
        int n = nums.size();
        for(int x : nums){
            freq[x]++;
        }
        vector<int>ans;
        for(auto it : freq){
            if(it.second > n / 3){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};