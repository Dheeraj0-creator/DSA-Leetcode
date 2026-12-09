class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int left = *max_element(nums.begin(), nums.end());
        int right = accumulate(nums.begin(), nums.end(), 0);

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (!canSplit(nums,k,mid)) {
                left = mid + 1;
            }
            else {
                right = mid;
            }
        }

        return left;
    }

    bool canSplit(vector<int>& nums, int k, int capacity) {
        int subarrays = 1;
        int currentSum = 0;

        for (int num : nums) {

            if (currentSum + num > capacity) {
            subarrays++;
            currentSum = num;
            }
            else {
                currentSum += num;
            }

        }
        return subarrays <= k;
    }
};