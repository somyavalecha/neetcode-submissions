class KthLargest {
public:
    int k;
    priority_queue<int, vector<int>, greater<int>> nums_k;
    KthLargest(int k, vector<int>& nums) { // constructor
        this->k = k;
        for(int num: nums) {
            add(num);
        }
    }
    
    int add(int val) {
        if(nums_k.size() < k) {
            nums_k.push(val);
        }
        else if(!nums_k.empty() && val > nums_k.top()){
            nums_k.pop(); // add to nums
            nums_k.push(val);
        }
        return nums_k.top();
    }
};
