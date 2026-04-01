class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxWater = INT_MIN;
        int l = 0, r = heights.size() - 1;

        while(l < r){
            int currentWater = (r - l) * min(heights[l], heights[r]);
            maxWater = max (currentWater, maxWater);

            if(heights[l] > heights[r]){
                r--;
            } else {
                l++;
            }
        }

        return maxWater;
    }
};
