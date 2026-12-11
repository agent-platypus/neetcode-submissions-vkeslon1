class Solution {
    enum MetadataLabel {
        EnqueueTime = 0,
        ProcessingTime = 1,
        TaskID = 2
    };
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        vector<int> res;

        int taskID{};
        for(auto& task: tasks) {
            task.push_back(taskID);
            ++taskID;
        }
        using task = vector<int>;
        sort(tasks.begin(), tasks.end(), [](const task& A, const task& B) {
            return A[EnqueueTime] < B[EnqueueTime];
        });

        // initial sort based on just enqueue time
        /* 
        determine which task to run based on time elapsed as well 
        */

        long long timeElapsed{tasks.begin()->at(0)};
    


        int i{};

        int numTask = tasks.size();
        priority_queue<task, vector<task>, greater<>> minHeap;

        while(!minHeap.empty() || i < numTask)  {
            while(i < numTask && timeElapsed >= tasks[i][EnqueueTime]) {
                minHeap.push({tasks[i][ProcessingTime], tasks[i][TaskID]});
                ++i;
            }

            if (minHeap.empty()) {
                timeElapsed = tasks[i][EnqueueTime];
            }
            else {
                auto& vec = minHeap.top();
                timeElapsed += vec[0];
                res.push_back(vec[1]);
                minHeap.pop();
            }
        }

        return res;
    }
};

/* 

if timeElapsed <= current task's enqueue time, then the current task with the smallest enqueue time is scheduled first
but if there are multiple tasks with the same enqueue time, then the completion must be considered
then if the completion time is the same then the task ID must be considered

if the timeElapsed > current task then the tasks to consider for scheduling are tasks whos enqueue time is less than or equal to the timeElapsed 
from that subset of tasks, the time to completion is considered
and then the task ID is considered 

first task will smallest enqueue time task, task completion, and task ID and then we increment timeElapsed by 
that tasks enqueue time and task completion

check if the 

theres edge cases when 2 or more tasks enqueue time is less than how much time has already elapsed
so the enqueue time for those tasks becomes irrelevant and the cpu must decide to schedule based soley
on the completion time

if the current time is greater than the current back enqueue time then 
taskMetadata[0] -> task ID aka index
task[1] -> enqueue time
task[2] -> processing time

n = rows * col of tasks

some task with ID i -> start processing at enqueueTime[i], and takes processingTime[i] to complete

single threaded CPU, can process 1 task[i] at a time

if no tasks, and CPU is idle -> CPU remains idle

if there tasks scheduled and CPU is idle 
    decision making = select the task with shortest processingTime
    if multiple task with same processingTime then select the smallest task ID

once a task is scheduled, that task runs to completion
CPU can complete tasks back to back, no idle time between needed as long as there are tasks to complete in the schedule

task IDs -> 0 to n - 1



1. minHeap 
    3 pieces of metadata for each task that determines schedule order
    1. smallest enqueueTime
    2. smallet processing time
    3. smallest index


*/