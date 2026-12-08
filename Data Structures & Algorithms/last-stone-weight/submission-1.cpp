class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        // given i stones, each stone has a positive weight

        // we want the weight of the last remaining stone after smashing rocks together

        // at each rock smashing step, the 2 heaviest stones are smashed together
        // stone x and stone y
        // if stone[x] == stone[y], they destroy each other

        // if 1 stone is heavier than the other, the lighter stone is destroyed but
        // the heavier stone's weight is subtracted by the lighter stone 

        // 1. push all stones into a max heap so that the heaviest stone access is O(1)
        // and the next heaviest stone can be accessed quickly (1 level traversal and a 
        // root->left and root->right comparison)

        // 2. smash rocks together -> 
        // i. always 2 removals,

        // if a stone is lighter than the other, then we have to reinsert a stone of remaining
        // weight after the rock smashing step

        // stop iterating through the maxheap when maxHeap.size() == 1 and return the maxHeap.front()
        if (stones.size() == 1) {
            return stones[0];
        }

        priority_queue<int> maxHeap;
        for(int x: stones) {
            maxHeap.push(x);
        }

        while(maxHeap.size() > 1) {
            int heaviest = maxHeap.top();
            maxHeap.pop();
            int secondHeaviest = maxHeap.top();
            maxHeap.pop();

            if (heaviest == secondHeaviest) {
                continue;
            }
            else if (heaviest > secondHeaviest) {
                maxHeap.push(heaviest - secondHeaviest);
            }
        }

        if (!maxHeap.size()) {
            return 0;
        }

        return maxHeap.top();
    }
};
