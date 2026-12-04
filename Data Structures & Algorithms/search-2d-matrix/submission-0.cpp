class Solution {
public:
    bool rowSearch(vector<int>& v, int target) {
        int l = 0, r = v.size() - 1;

        while (l <= r) {
            int mid = l + (r - l) / 2;

            if (v[mid] == target)
                return true;
            else if (v[mid] < target)
                l = mid + 1;
            else
                r = mid - 1;
        }

        return false;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int top = 0;
        int bottom = matrix.size() - 1;

        while (top <= bottom) {
            int mid = top + (bottom - top) / 2;

            if (matrix[mid][0] <= target &&
                matrix[mid][matrix[0].size() - 1] >= target) {
                return rowSearch(matrix[mid], target);
            }
            else if (matrix[mid][0] > target) {
                bottom = mid - 1;
            }
            else {
                top = mid + 1;
            }
        }

        return false;
    }
};