class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int,int> mp; 

        long long sum = 0; 
        for(int i = 0;i < nums.size(); i++){
            mp[nums[i]]++; 
        }

        vector<int> ans; 
        for(auto it : mp){
            if(it.second == 2){
                ans.push_back(it.first); 
            }
            sum += it.first; 
        }

        int n = nums.size(); 

        long long dSum = (n * (n+1)) / 2; 

        ans.push_back(dSum - sum); 

        return ans; 
    }
};