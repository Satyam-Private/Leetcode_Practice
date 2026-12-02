class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        if(stones.size() == 1) return 1;
        priority_queue<int , vector<int> , less<int>> pq(stones.begin() , stones.end());


        while(pq.size() > 1){
            int firstTop = pq.top(); 
            pq.pop();
            int secondTop = pq.top(); 
            pq.pop(); 

            if(firstTop != secondTop){
                int diff = abs(firstTop - secondTop); 

                pq.push(diff); 

            }
        } 
        if(pq.size() == 1) return pq.top();

        int firstT = pq.top(); 
        pq.pop(); 
        return pq.top() - firstT;  

    }
};