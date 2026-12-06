class Solution {
public:
    string toLowerCase(string s) {
        int n = s.size();

        for(int i=0; i<n; i++){
            int a = (int)(s[i]);

            if(a < 91 && a > 64)
                s[i] = (char)(a+32);
        }
        return s;
    }
};