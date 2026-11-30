class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        sort(intervals.begin() , intervals.end()); 


        priority_queue<int , vector<int> , greater<int>> pq; 

        for(int i = 0; i < intervals.size(); i++){
            int currS = intervals[i][0] ;
            int currE = intervals[i][1]; 


            if(!pq.empty() && pq.top() < currS){
                pq.pop(); 
            }

            pq.push(currE); 
        }

        return pq.size(); 
    }
};