class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        vector<int> pre(m + 1, 0);
        vector<int> suf(m + 1, 0);

        for (int i = 0; i < m; i++) {
            pre[i + 1] = pre[i];

            if (pre[i] < n && s[pre[i]] == t[i]) {
                pre[i + 1]++;
            }
        }

        for (int i = m - 1; i >= 0; i--) {
            suf[i] = suf[i + 1];

            if (suf[i + 1] < n &&
                s[n - 1 - suf[i + 1]] == t[i]) {
                suf[i]++;
            }
        }

        for (int i = 0; i < m; i++) {
            if (pre[i] + suf[i + 1] >= n - 1) {
                return true;
            }
        }

        return false;
    }
};