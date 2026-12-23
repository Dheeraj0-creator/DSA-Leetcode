class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        int left = 0;
        int maxLength = 0;
        multiset<int> window;

        for (int right = 0; right < nums.size(); right++) {
            window.insert(nums[right]);

            while (*window.rbegin() - *window.begin() > limit) {
                window.erase(window.find(nums[left]));
                left++;
            }
            maxLength = max(maxLength, (int)window.size());
        }
        return maxLength;
    }
};