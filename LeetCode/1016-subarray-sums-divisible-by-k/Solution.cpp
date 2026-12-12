class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int count = 0;
        int currentSum = 0;
        int remainder = 0;

        unordered_map<int, int> freq;
        freq[0] = 1;

        for (int num : nums) {
            currentSum += num;
            remainder =((currentSum % k) + k) % k;
            count += freq[remainder];
            freq[remainder]++;
        }
        return count;
    }
};