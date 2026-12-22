class Solution {
public:
    bool isCovered(vector<vector<int>>& ranges, int left, int right) {
        vector<int> diff(52, 0);

        for (int i = 0; i < ranges.size(); i++) {  
            int start = ranges[i][0];  
            int end = ranges[i][1];    

            diff[start]++;  
            diff[end + 1]--;  
        }  

        int currentCoverage = 0;

        for (int i = 0; i <= right; i++) {
            currentCoverage += diff[i];

            if (i >= left && currentCoverage == 0)
                return false;
        }
        return true;   
    }
};