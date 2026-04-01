class Solution {
public:
  int trap(vector<int> &height) {
    int n = height.size();

    vector<int> maxLeftHeight(n);
    vector<int> maxRightHeight(n);

    maxLeftHeight[0] = height[0];
    for(int i = 0; i < n; i++){
        maxLeftHeight[i] = max(maxLeftHeight[i - 1], height[i]);
    }

    maxRightHeight[n - 1] = height[n - 1];
    for(int i = n - 2; i >= 0; i--){
        maxRightHeight[i] = max(maxRightHeight[i + 1], height[i]);
    }

    int maxWater = 0;
    for(int i = 0; i < n; i++){
        int waterAboveCurrentIndex = min(maxLeftHeight[i], maxRightHeight[i]) - height[i];
        if(waterAboveCurrentIndex < 0) waterAboveCurrentIndex = 0;
        maxWater += waterAboveCurrentIndex;
    }

    return maxWater;

  }
};