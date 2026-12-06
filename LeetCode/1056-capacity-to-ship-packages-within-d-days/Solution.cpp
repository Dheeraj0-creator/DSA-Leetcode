class Solution {
public:
    bool canShip(const vector<int>& weights, int days, int capacity) {
       
        int daysNeeded = 1;
        int currentLoad = 0;
        for (int w : weights) 
        {
            if (currentLoad + w > capacity) 
            {
                daysNeeded++;
                currentLoad = 0;
            }

            currentLoad += w;
        }

        return daysNeeded <= days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
       
        int left = 0, right = 0;
        for (int w : weights) 
        {
            left = max(left, w);
            right += w;
        }
        while (left < right) 
        {
            int mid = left + (right - left) / 2;

            if (canShip(weights, days, mid)) 
            {
                right = mid;
            }
            else 
            {
                left = mid + 1;
            }
        }
        return left;
    }
};