
class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> ans;

        int n = s.size();
        int m = words.size();
        int len = words[0].size();

        unordered_map<string, int> mp;

        for (auto w : words) {
            mp[w]++;
        }

        for (int i = 0; i <= n - m * len; i++) {
            unordered_map<string, int> temp;

            for (int j = 0; j < m; j++) {
                string word = s.substr(i + j * len, len);
                temp[word]++;
            }

            if (temp == mp) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};