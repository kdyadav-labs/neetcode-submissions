class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        
        // Agar length kam ho gayi, matlab duplicates the
        return s.size() != nums.size();
    }
};