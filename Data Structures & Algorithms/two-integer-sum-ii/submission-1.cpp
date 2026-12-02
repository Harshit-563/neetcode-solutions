class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i = 0;
        int r = numbers.size()-1;
        vector<int> v;
        while(i<r){
            if(numbers[i]+numbers[r]==target){
                v.push_back(i+1);
                v.push_back(r+1);
                i++;
                r--;
            }
            else if(numbers[i]+numbers[r]<target) i++;
            else r--;
        }
        return v;
    }
};
