class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> prefixCount;
        prefixCount.reserve(nums.size());
        prefixCount[0] = 1; 

        int currSum = 0;
        int totalSubarrays = 0;

        for (int num : nums) {
            currSum += num;
            if (prefixCount.count(currSum - k)) {
                totalSubarrays += prefixCount[currSum - k];
            }
            prefixCount[currSum]++;
        }

        return totalSubarrays;
    }
};
