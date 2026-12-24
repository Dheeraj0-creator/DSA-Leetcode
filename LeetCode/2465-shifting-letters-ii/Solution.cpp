class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < shifts.size(); i++) {
            int start = shifts[i][0];
            int end = shifts[i][1];
            int direction = shifts[i][2];

            int shift = (direction == 1) ? 1 : -1;

            diff[start] += shift;
            diff[end + 1] -= shift;
        }

        int currentShift = 0;

        for (int i = 0; i < n; i++) {
            currentShift += diff[i];
            currentShift = ((currentShift % 26) + 26) % 26;
            s[i] = (s[i] - 'a' + currentShift + 26) % 26 + 'a';
        }
        return s;
    }
};