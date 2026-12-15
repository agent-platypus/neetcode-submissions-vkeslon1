class Solution {
public:
    int tribonacci(int n) {
        

        switch (n) {
            case 0:
                return 0;
            case 1:
                return 1;
            case 2:
                return 1;
            default:
                break;
        }
        int first{};
        int second{1};
        int third{1};

        int res;
        for(int i{3}; i <= n; ++i) {
            res = first + second + third;
            first = second;
            second = third;
            third = res;
        }

        return res;
    }
};