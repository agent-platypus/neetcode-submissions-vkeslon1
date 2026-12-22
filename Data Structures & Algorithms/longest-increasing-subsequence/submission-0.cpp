class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> cache(n + 1, vector<int>(n + 1, 0));

        for(int i = n - 1; i >= 0; --i) {
            for(int j = i - 1; j >= -1; --j) {
                int maxLen = cache[i + 1][j + 1];

                if (j == -1 || nums[j] < nums[i]) {
                    maxLen = max(maxLen, 1 + cache[i + 1][i + 1]);
                }

                cache[i][j + 1] = maxLen;
            }
        }
        return cache[0][0];
    }


};

/*
min len = 1 
max len = nums.size()

9 1 3 2 3 3 7 -> min 1

index into the input array, 0 -> nums.size() - 1
cache[0] -> 

n different starting points 
for each n starting point, expand a window to the right 
choosing to include/exclude an element at [right] index, given some starting idx [left]
requires decision making 

left = 0, right iterates, want to searc

8 9 10 11 12 1 7 2 4 5 5 8 10 

8 11 10 13 

when expanding the subarray window, nums[curr idx] is considered a valid element for the subsequence relative to the
nums[left]

for instance, 8 11 10 13

nums[left] = 8, inc right -> nums[right], if nums[right] > nums[left] this is valid subseq, currLen -> 2
curr subseq = 8 11
iterate right -> 10 -> 8 11 10, nums[right] = 10 but the prev element nums[right - 1] is 11 which is greater 
set an interval range to compare a nums[right] to, for that nums[right] to be considered a valid addition to 
the subsequence 

8 11 10 13 15 -> can consider the interval as [8, 11]  or [8, 10] 

2D dp vector[num rows = starting idx][end idx]
dp[0][0] = 1 
dp[0][1] = window of nums[0] -> nums[1], we store 2 at dp[0][1]
dp[0][2] = window of nums[0] -> nums[2], reuse the previous calculation of dp[0][1] 

previous calc can be considered the current max, before expanding the window 
so at dp[0][2], the prev max len for the given starting idx is dp[0][1] 
to calculate the new window subseq len, 
1. need the interval of the prev calc so for dp[0][1], [8, 11]
2. check nums[right] = 10, 10 is within the interval of 8 - 11, so the window is not expanded 
3. separate current interval and the maxSubSeqLen for a given window  
4. currSubSeqLen 
8 12 13 9 14 15

all dp[n][n] = 1, the min subsequence is 1

iterate through 
*/
