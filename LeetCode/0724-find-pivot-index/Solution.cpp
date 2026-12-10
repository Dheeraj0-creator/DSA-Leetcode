class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int left = 0;
        int right = 0;
        int total= accumulate(nums.begin(), nums.end(), 0);
        for (int i = 0; i < nums.size(); i++) {
            right = total - left - nums[i];
            if (left == right) {
                return i;
            }
            left = nums[i] + left;
        }
        return -1;
    }
};