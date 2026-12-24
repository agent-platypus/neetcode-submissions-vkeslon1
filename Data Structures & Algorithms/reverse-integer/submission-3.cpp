#include <print>

class Solution {
public:
    int reverse(int x) {
        int max = numeric_limits<int>::max();
        int min = numeric_limits<int>::min();

        int res{};
        while( x != 0 ) {
            int currDigit = x % 10;
            x /= 10;

            if (res > max / 10 || (res == max / 10 && currDigit > max % 10)) {
                return 0;
            }
            if (res < min / 10 || (res == min / 10 && currDigit < min % 10)) {
                return 0;
            }

            res = (res * 10) + currDigit;
        }

        return res;
    }
};

/* 
-1563847412

res = 0
2  -> ( 0 < )


*/
