
class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> v;

        for (int i = 1; i <= k; i++) {
            v.push_back(i);
        }

        while (true) {
            ans.push_back(v);

            int i = k - 1;

            while (i >= 0 && v[i] == n - k + i + 1) {
                i--;
            }

            if (i < 0)
                break;

            v[i]++;

            for (int j = i + 1; j < k; j++) {
                v[j] = v[j - 1] + 1;
            }
        }

        return ans;
    }
};
