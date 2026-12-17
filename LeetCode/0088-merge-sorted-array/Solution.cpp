class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int x = m + n;
        int k = m - 1;
        int j = 0;
        while (j < n) {
            int i = k;
            while (i >= 0 && nums1[i] > nums2[j]) {
                nums1[i+1] = nums1[i];
                i--;
            }
            nums1[i+1] = nums2[j];
            k++;
            j++; 
                          
        }
    }
};