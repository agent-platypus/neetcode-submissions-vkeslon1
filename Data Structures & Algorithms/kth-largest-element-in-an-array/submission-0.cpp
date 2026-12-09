class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        // 1. iterate over nums and push elements into the heap

        // 2. max heap or min heap? 
        
        // min heap, want O(1) access to the smallest element in the top k greatest elements

        // 3. if the curernt element is less than or equal to the min heap top, then ignore



        // kth largest -> for example 
        // 5 6 7 8 10  k = 3

        // min heap, keep minimum at the .top() 5 6 7 push(8) -> 6 7 8

        // max heap, keep maximum at .top()  7 6 5 push(8) -> 8 7 6

        priority_queue<int, vector<int>, greater<int>> minHeap;

        for(int x: nums) {
            if (minHeap.size() < k) {
                minHeap.push(x);
            }
            else {
                if (x > minHeap.top()) {
                    minHeap.push(x);
                    minHeap.pop();
                }
            }
        } 

        return minHeap.top();


    }
};
