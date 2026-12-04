// class Solution {
// public:
//     int findNthDigit(int n) {
//         if(n < 10)
//             return n;

//         string s;

//         for(int i=1; i<= n; i++){
//             s += to_string(i);
//         }
//         return s[n-1] - '0';
//     }
// };


class Solution {
public:
    int findNthDigit(int n) {
        long long digits = 1;
        long long count = 9;
        long long start = 1;

        while (n > digits * count) {
            n -= digits * count;
            digits++;
            count *= 10;
            start *= 10;
        }

        long long num = start + ((n - 1) / digits);

        int index = (n - 1) % digits;

        string s = to_string(num);

        return s[index] - '0';
    }
};
