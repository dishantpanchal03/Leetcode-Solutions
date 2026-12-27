class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0;
        int r = height.size() - 1;

        int leftMax = height[0];
        int rightMax = height[r];

        int w = 0;

        while(l < r){
            if(height[l] < height[r]){
                if(height[l] > leftMax)
                    leftMax = height[l];
                
                else
                    w += leftMax - height[l];

                l++;
            }
            else{
                if(height[r] > rightMax)
                    rightMax = height[r];
                
                else
                    w += rightMax - height[r];

                r--;
            }
        }
        return w;
    }
};