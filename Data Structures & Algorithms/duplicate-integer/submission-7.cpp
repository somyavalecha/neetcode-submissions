class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> seen_nums;
        for(int i = 0; i < nums.size(); i++) {
            if(seen_nums.find(nums[i]) != seen_nums.end()) {
                return true;
            }
            else {
                seen_nums.insert(nums[i]);
            }
        }
        return false;
    }
};