class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int count = 0;
        int currentSum = 0;
        unordered_map<int, int> freq;
        freq[0] = 1;

        for (int num : nums) {
            currentSum += num;
            count += freq[currentSum - goal];
            freq[currentSum]++;
        }
        return count;
    }
};