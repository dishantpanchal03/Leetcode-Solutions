
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        for (char c : s) {
            freq[c]++;
        }

        vector<int> v;
        for (auto it : freq) {
            v.push_back(it.second);
        }

        sort(v.begin(), v.end());

        int deletions = 0;
        int n = v.size();

        for (int i = 0; i < n - k; i++) {
            deletions += v[i];
        }

        return deletions;
    }
};
