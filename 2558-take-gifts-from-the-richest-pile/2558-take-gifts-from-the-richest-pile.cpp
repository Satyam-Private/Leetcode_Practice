class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        priority_queue<int, vector<int> , less<int>> pq(gifts.begin() , gifts.end()); 
        while(k > 0){
            int topE = pq.top(); 
            pq.pop(); 
            topE = sqrt(topE); 
            pq.push(topE); 
            k--;
        }
        long long count = 0;
        while(!pq.empty()){
            count += pq.top(); 
            pq.pop(); 
        }

        return count;
    }
};