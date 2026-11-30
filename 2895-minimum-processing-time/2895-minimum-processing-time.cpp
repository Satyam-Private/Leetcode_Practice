class Solution {
public:
    int minProcessingTime(vector<int>& processorTime, vector<int>& tasks) {
        int tSize = tasks.size(); 
        int pSize = tSize / 4; 


        sort(processorTime.begin() , processorTime.end()); 

        sort(tasks.begin() , tasks.end()); 


        int pPointer = pSize - 1;

        int tPointer = 0; 
        int maxTime = processorTime[pPointer] + tasks[tPointer]; 
        while(pPointer >= 0){
            

            int counter = 0; 
            while(tPointer < tSize && counter < 4){
                int time = processorTime[pPointer] + tasks[tPointer];
                
                maxTime = max(maxTime , time); 

                counter++; 
                tPointer++; 

            }
            pPointer--; 
        }

        return maxTime;
    }
};