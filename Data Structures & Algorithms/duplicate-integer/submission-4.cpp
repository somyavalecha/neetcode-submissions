class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int, int> seen_nums;
        for(int i = 0; i < nums.size(); i++) {
            if(seen_nums.find(nums[i]) != seen_nums.end()) {
                return true;
            }
            else {
                seen_nums[nums[i]]++;
            }
        }
        return false;
    }
};