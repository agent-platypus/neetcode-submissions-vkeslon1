class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t hw = (n >> 16) | (n << 16);
        uint32_t byteSwap = ((hw & 0xFF00FF00) >> 8) | ((hw & 0x00FF00FF) << 8);
        uint32_t hbSwap = ((byteSwap & 0xF0F0F0F0) >> 4) | ((byteSwap & 0x0F0F0F0F) << 4);
        uint32_t twoBSwap = ((hbSwap & 0xCCCCCCCC) >> 2) | ((hbSwap & 0x33333333) << 2);
        return ((twoBSwap & 0xAAAAAAAA) >> 1) | ((twoBSwap & 0x55555555) << 1);
    }
};

/*
1000 8
1001 9
1010 a
1011 b
1100 c
1101 d
1110 e

*/
