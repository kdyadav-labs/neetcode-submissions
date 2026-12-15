class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        
        for (int i = 0; i < nums.size(); i++) {
            int diff = target - nums[i];
            
            // Check karein ki required number pehle dekha hai ya nahi
            if (seen.find(diff) != seen.end()) {
                return {seen[diff], i};
            }
            
            // Current element aur uska index store karein
            seen[nums[i]] = i;
        }
        
        return {};
    }
};