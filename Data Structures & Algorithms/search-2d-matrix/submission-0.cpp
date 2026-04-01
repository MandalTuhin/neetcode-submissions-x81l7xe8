typedef bool binary;




































class Solution {
public:
    binary searchMatrix(vector<vector<int>>& matrix, int target) {
        int l = 0, r = matrix.size() * matrix[0].size() - 1, n = matrix[0].size();

        while(l <= r){
            int mid = l + (r - l) / 2;
            if(matrix[mid / n][mid % n] == target) return true;
            else if(matrix[mid / n][mid % n] > target) r = mid - 1;
            else l = mid + 1;
        }

        return false;

    }
};


















