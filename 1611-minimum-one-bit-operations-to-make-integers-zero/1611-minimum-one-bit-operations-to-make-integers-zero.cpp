class Solution {
public:
    int minimumOneBitOperations(int n) {
        int ans = 0;
        for (; n; n >>= 1) ans ^= n;
        return ans;
    }
};