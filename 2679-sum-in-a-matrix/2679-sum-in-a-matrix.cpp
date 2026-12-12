class Solution {
public:
    int matrixSum(vector<vector<int>>& nums) {
        for(int i = 0; i < nums.size(); i++){
            sort(nums[i].begin(), nums[i].end());
        }

        int sum = 0;
        int j = 0;
        
        for(int k = 0; k < nums[0].size(); k++){
            int maxCol = INT_MIN;
            for(int i=0; i<nums.size(); i++)
                maxCol = max(maxCol, nums[i][j]);

            sum += maxCol;
            j++;
        }
        return sum;
    }
};