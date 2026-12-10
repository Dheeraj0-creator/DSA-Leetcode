class NumArray {
private:
    vector<int> prefix;
public:
    NumArray(vector<int>& nums) {
        prefix.resize(nums.size());

        if (nums.empty())
            return;

        int i = 1;
        prefix[0] = nums[0];

        while (i < nums.size()) {
            prefix[i] = nums[i] + prefix[i - 1];
            i++;
        }
    }
    
    int sumRange(int left, int right) {
        if (left == 0) 
            return prefix[right];
        else 
            return prefix[right] - prefix[left - 1];
         
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */