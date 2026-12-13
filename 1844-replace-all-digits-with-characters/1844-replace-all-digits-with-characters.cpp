class Solution {
public:
    string replaceDigits(string s) {
        int x;
        char c;

        for(int i = 0; i < s.size(); i++){
            if(i % 2 == 0){
                c = s[i];
                continue;
            }
            x = s[i] - '0';
            s[i] = c + x;
        }
        return s;
    }
};