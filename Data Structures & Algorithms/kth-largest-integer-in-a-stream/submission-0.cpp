// class KthLargest {
// private:
//     vector<int> heapStorage_;
//     int m_capacityK;
// public:
// // not necessarily sorted, also may contain duplicates 

// // on initialization, some k val will be set which indicates the kth largest element to return from the 
// // heap on add() operations

// // after insertions of 'val', the kth largest in the heap will update

// // is this a minHeap or maxHeap? we want add() to be time -> O(log(k))

// // minHeap structure -> parent node is less than or equal to children node so
// // top of the tree smallest val -> going down, greater values

// // maxHeap opposite -> parent node is the greatest and then leaf nodes are the smallest 
// // each parent node'
//     KthLargest(int k, vector<int>& nums): heapStorage_(k, 0) {
//         m_capacityK = k;
//         sort(nums.begin(), nums.end());
        
//         if (nums.size() <= k) {
//             ranges::move(nums, heapStorage_.begin());
//         }
//         else {
//             ranges::move(nums.end() - k, nums.end(), heapStorage_.begin());
//         }

//     }
//     int add(int val) {
//         heapStorage_.push_back(val);

//         int newIdx = heapStorage_.size() - 1;

//         while(newIdx > 0 && heapStorage_[(newIdx - 1) >> 1] > heapStorage_[(newIdx)]) {
//             swap(heapStorage_[(newIdx - 1) >> 1], heapStorage_[(newIdx)]);
//             newIdx = (newIdx - 1) >> 1;
//         }

//         if (heapStorage_.size() > k) {
//             deleteAndHeapify(heapStorage[0]);
//         }
//         // after insertion, if the size exceeds k then we need to delete and heapify


//         // put the new val in the correct position 
//         // what does this require? 

//         // 1. know the parent value -> we need the position of the new val and which index in the array corresponds
//         // to the parent 

//         // the number of levels in the current tree = 1 + log2(num nodes = heapStorage.size()) 

//         // the index of the newly inserted val and the number of levels 
//         // 2. find the level of tree with 1 + log2(heapStorage_.size()) 

//         // after insertion and then we find the number of levels in the tree, we know that the inserted val
//         // will be at the very bottom so we go to the level right above so num level - 1

//         // the starting index at (num level - 1) ->  (2^(num level - 1)) - 1

//         //        0
//         //     1     2
//         //   3   4  5  6
//         //  2  
//         //
//         // lets say 2 was inserted at, so num levels now is 4, so we want to go up to level 3
//         // find the start index within the array for level 3,(2 ^(3 - 1) - 1) -> 4 - 1 -> [3] in the array

//         // after finding the start index of the parent level, we need to find the parent that corresponds to the newly inserted
//         // val

//         // specifically, for nodes on level 3, 
//         // indices [3] -> left [7] right [8], 
//         // indices [4] -> left [9] right [10], 
//         // indices [5] -> left [11] right [12], 
//         // indices [6] -> left [13] right [14],

//         // at this point, we have the index of the inserted val, the start index of the parent level 

//         //  



        

//         return heapStorage_.front();
//     }

//     void deleteAndHeapify(int minVal) {
//         heapStorage_[0] = heapStorage[heapStorage.size() - 1];
//         // 
//         heapStorage_.pop_back();
//         while(true) {
//             int left_child = 2 * index + 1;
//             int right_child = 2 * index + 2;
//             int smallest = index;
//             if (left_child < heap.size()
//                 && heap[left_child] < heap[smallest]) {
//                 smallest = left_child;
//             }
//             if (right_child < heap.size()
//                 && heap[right_child] < heap[smallest]) {
//                 smallest = right_child;
//             }
//             if (smallest != index) {
//                 swap(heap[index], heap[smallest]);
//                 index = smallest;
//             }
//             else {
//                 break;
//             }
//         }
//     }

//     void printCurrHeap() {
//         cout << "Current heap = ";
//         for(int x: heapStorage_) {
//             cout << x << " ";
//         }
//         cout << endl;
//     }
// };

class KthLargest {
private:
    priority_queue<int, vector<int>, greater<int>> minHeap;
    int k;

public:
    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        for (int num : nums) {
            minHeap.push(num);
            if (minHeap.size() > k) {
                minHeap.pop();
            }
        }
    }

    int add(int val) {
        minHeap.push(val);
        if (minHeap.size() > k) {
            minHeap.pop();
        }
        return minHeap.top();
    }
};
