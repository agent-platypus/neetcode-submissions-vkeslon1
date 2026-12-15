class Solution {
public:
    int tribonacci(int n) {
        vector<int> trib(n + 1, 0);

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
        trib[0] = 0;
        trib[1] = 1;
        trib[2] = 1;

        for(int i{3}; i <= n; ++i) {
            trib[i] = trib[i - 1] + trib[i - 2] + trib[i - 3];
        }

        return trib[n];
    }
};