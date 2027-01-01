class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {

        auto compStartLoc = [](const vector<int>& tripA, const vector<int>& tripB){
            return tripA[1] > tripB[1];
        };

        priority_queue<vector<int>, vector<vector<int>>, decltype(compStartLoc)> minHeap(trips.begin(), trips.end(), compStartLoc);

        auto compEndDestination = [](const pair<int, int>& tripA, const pair<int, int>& tripB) {
            return tripA.second > tripB.second;
        };
        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(compEndDestination)> currCar;

        int numPassengers{};

        while(!minHeap.empty()) {
            auto currTrip = minHeap.top(); 
            minHeap.pop();

            int currPassenger = currTrip[0];
            int startDest = currTrip[1];
            int endDest = currTrip[2];

            while(!currCar.empty() && (startDest >= currCar.top().second)) {
                numPassengers -= currCar.top().first;
                currCar.pop();
            }

            numPassengers += currPassenger;
            if (numPassengers > capacity) {
                return false;
            }

            currCar.push(make_pair(currPassenger, endDest));
        }

        return true;
    }
};

/* 

1. push the trips vector elements to a minHeap based on the trips[1] starting location
2. maintain a num curr passengers in the car and the nearest drop off location
3. while the queue is not empty, we pop from the top
i. on the first iteration, pop from the top
add numPassengers -> curr size of car
push [currNumPassengers, destination] to a queue

4. for following iterations, pop from the top of minHeap
while the start destination of the top is >= to the car queue front 
    unload curr passenger for the oldest trip and pop from queue

after unloading, check if adding the numPassengers to the currSize > capacity
    return false if true, else continue

store the trips in minHeap,
and for the current passengers for the set of trips in the car, we maintain a queue of [numPassengers, destination]


the car needs to travel eastwards (increment) and pick up and drop off passengers on the way 

what distance information should I maintain/update

the minHeap will be arranged in smallest start -> largest
when the top of the heap is popped, we lose the destination information
and if we simply increment some num passengers variable, we also lose info 
on how many passengers must be dropped off at a specific location 

there could 2 trips that overlap as follows
[4, 1, 6]
[3, 2, ]

can I merge trips that have the same destination? 


*/