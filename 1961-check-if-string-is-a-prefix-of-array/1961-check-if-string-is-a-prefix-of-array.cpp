class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();

        string line = "";

        for(string word : words){
            line += word;

            if(line == s)
                return true;

            if(line.size() > s.size())
                return false;
        }
        
        return false;
    }
};