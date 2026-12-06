class KthLargest {
private:
    vector<int> heapStorage_;
    int m_capacityK;
public:

    KthLargest(int k, vector<int>& nums) {
        m_capacityK = k;
        heapStorage_.reserve(k);
        sort(nums.rbegin(), nums.rend());
        
        for(int i{}; i < k && i < nums.size(); ++i) {
            add(nums[i]);
        }
        

        // if (nums.size() <= k) {
        //     ranges::move(nums, heapStorage_.begin());
        // }
        // else {
        //     ranges::move(nums.end() - k, nums.end(), heapStorage_.begin());
        // }

        // for(int i{}; i < (k - nums.size()); ++i) {
        //     heapStorage_.pop_back();
        // }
    }
    int add(int val) {

        // after inserting val, the size of the heap can be less than or equal, or greater
        //regardless of the size after insertion, the val must be placed appropriately according to the
        // structure of min heap -> parent node val <= child nodes val

        // the range of elements in the minHeap holding k values is [root, some leaf node] 
        // the new val could be less than the root -> discard
        // new val could be within the range of values in the current heap, which means that some 
        // node in the current heap must be discarded
        // new val is greater than the greatest val, then the root node must be evicted and tree restructured

        //heapify

        insert(val);

        if (heapStorage_.size() > m_capacityK) {
            // after insertion, we want the k greatest elements, and the root is the smallest so we remove root
            // and restructure
            trim();
        }
    
        return heapStorage_.front();
    }

    void trim() {
        // this will only be called after insertion and if the size of the heap after insertion is > k
        // we remove the root 

        int index{}; // root 

        heapStorage_[index] = heapStorage_[heapStorage_.size() - 1];
        heapStorage_.pop_back();

        while(true) {
            int leftChildIdx = 2 * index + 1;
            int rightChildIdx = 2 * index + 2;

            int smallest = index;

            if (leftChildIdx < heapStorage_.size() &&  heapStorage_[leftChildIdx] < heapStorage_[smallest]) {
                smallest = leftChildIdx; 
            }
            if (rightChildIdx < heapStorage_.size() && heapStorage_[rightChildIdx] < heapStorage_[smallest]) {
                smallest = rightChildIdx;
            }

            if (smallest != index) {
                swap(heapStorage_[index], heapStorage_[smallest]);
                index = smallest;
            }
            else {
                break;
            }
        }

    }

    void insert(int val) {
        heapStorage_.push_back(val);
        
        int ithIdx = heapStorage_.size() - 1;
        int parentIdx = (ithIdx - 1) >> 1;
        // for i, want to find parent node idx, given by (i - 1) / 2

        while(ithIdx > 0 && heapStorage_[parentIdx] > heapStorage_[ithIdx]) {
            swap(heapStorage_[parentIdx], heapStorage_[ithIdx]);
            ithIdx = parentIdx; 
            parentIdx = (ithIdx - 1) >> 1;
        }
    }

    void printCurrHeap() {
        cout << "Current heap = ";
        for(int x: heapStorage_) {
            cout << x << " ";
        }
        cout << endl;
    }
};

