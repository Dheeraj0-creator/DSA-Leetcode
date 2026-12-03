class Solution {
public:
    int findPosition(vector<int>& nums, int target, bool findFirst) {
        int left = 0, right = nums.size() - 1;
        int result = nums.size();

        while (left <= right) {
            int mid = left + (right - left) / 2;
            bool goLeft = findFirst ? (nums[mid] >= target) : (nums[mid] > target);

            if (goLeft) 
            {
                result = mid;
                right = mid - 1;  
            } 
            else 
            {
                left = mid + 1;
            }
        }
        return result;
    }   
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = findPosition(nums, target, true); 
        int last  = findPosition(nums, target, false) - 1; 

        if (first == nums.size() || nums[first] != target)
            return {-1, -1};

        return {first, last};
    }   
};