class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long maxi = LLONG_MIN;
        long long sec = LLONG_MIN;
        long long third = LLONG_MIN;

        for(int i=0; i < nums.size(); i++){
            if(nums[i] > maxi){
                third = sec;
                sec = maxi;
                maxi = nums[i];
            }
            else if(nums[i] > sec && nums[i] < maxi){
                third = sec;
                sec = nums[i];
            }
            else if(nums[i] > third && nums[i] < sec)
                third = nums[i];
        }
        if(third == LLONG_MIN)
            return maxi;

        return third;
    }
};