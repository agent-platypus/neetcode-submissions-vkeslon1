class Solution {
public:
    int getSum(int a, int b) {
        

        int Cin{};
        int Cout{};
        
        int res{};

        for(int i{}; i < sizeof(int) * 8; ++i) {
            int aBit = a & (1 << i);
            int bBit = b & (1 << i);

            Cin = Cout;

            int ithSumBit = (aBit ^ bBit) ^ Cin;
            Cout = ((aBit ^ bBit) & Cin) | (aBit & bBit);
            Cout = Cout << 1;
            res |= ithSumBit;
        }

        return res;
    }
};
