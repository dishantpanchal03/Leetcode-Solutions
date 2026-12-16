class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int prevLen = 0;
        int result = 1;

        int i = 0;

        while(i < n){
            int j = i;

            while(j + 1 < n && nums[j] <= nums[j+1]){
                j++;
            }
            int currLen = j - i + 1;

            int extendedLen = min(currLen + 1, n);

            result = max(result, extendedLen);

            if(i >= 2){
                bool mergeLeft = nums[i-2] <= nums[i];

                bool mergeRight  = false;

                if(i+1 < n){
                    mergeRight = nums[i-1] <= nums[i+1];
                }

                if(mergeLeft || mergeRight){
                    int mergeLen = prevLen + currLen;
                    result = max(result, mergeLen);
                }
            }
            prevLen = currLen;
            i = j + 1;
        }
        return result;
    }
};