class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        //1 2 4 5 6 7 10
        auto begin = numbers.begin();
        auto end = numbers.end() - 1;
        while(begin < end){
            if((*begin + *end) > target) {
                end--;
            }
            else if((*begin + *end) < target) {
                begin++;
            } 
            else{
                return {static_cast<int>(std::distance(numbers.begin(), begin) + 1), static_cast<int>(std::distance(numbers.begin(), end) + 1)};
            }
        }
        return {};
    }
};
