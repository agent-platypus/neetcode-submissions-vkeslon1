class Solution {
public:
    int integerBreak(int n) {
        vector<int> cache(n + 1, 0);
        cache[1] = 1;
        cache[2] = 2;

        if (n < 4) {
            return n - 1;
        }

        for(int currN{3}; currN <= n; ++currN) {
            int maxProd = currN;
            for(int partSize{1}; partSize <= currN; ++partSize) {

                // find how many times the current part size fits in the 
                if (currN - partSize >= 0) {
                    maxProd = max(cache[currN - partSize] * partSize, maxProd);
                }
                else {
                    break;
                }
            }
            cache[currN] = maxProd;
        }

        return cache[n];
    }
};

/* 
given an integer n, break n into k >= 2 positive integers

i.e. n = 4 -> 2, 2 or 3, 1 or 1,1,1,1 

for any given n, there is a set of positive integers from 1 to n

n = 5

1 2 3 4 5

what partition tendency leads to largest product?

12 
-> 1 1 1 1 ... -> 1s
-> 2 2 2 2 2      32
-> 3 3 3 3        81
-> 4 4 4          64
-> 5 5 2          50
-> 6 6            36



1. choose a partition(s) to split n into

2. incrementally calculate the maximum product up to a certain partition
i.e.

n = 12

3 x 3 x 3 -> 27

3 remaining -> 3 or 1 2

use the previous partition product for the sub sum of 9 in the n = 12

and then calculate the remaining subsum of n = 12, which is 3
calculate the product of the remaining partitions
1,2 
3

and use the previous result from the subsum of 9, and store the max product 

3. return cache[12] 

*/