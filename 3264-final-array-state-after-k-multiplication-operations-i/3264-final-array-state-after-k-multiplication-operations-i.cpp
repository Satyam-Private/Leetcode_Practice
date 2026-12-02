class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq; 

        for(int i = 0; i < nums.size(); i++){
            pq.push({nums[i] , i});
        }
        while(k > 0){
            auto[ele , ind] = pq.top(); 
            pq.pop(); 

            ele = ele * multiplier;


            nums[ind] = ele; 
            pq.push({nums[ind] , ind});
            k--; 
        }

         

        
        return nums;
    }
};