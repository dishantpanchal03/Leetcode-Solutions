class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();

        unordered_map<string, int> freq;

        for(string s : arr){
            freq[s]++;
        }

        int x = 0;

        for(int i=0; i < n; i++){
            if(freq[arr[i]] == 1 && (++x) == k){
                return arr[i];
            }
        }
        return "";
    }
};