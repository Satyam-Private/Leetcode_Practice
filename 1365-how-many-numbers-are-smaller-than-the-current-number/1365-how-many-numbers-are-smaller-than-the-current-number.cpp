class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        unordered_map<int,int> mp; 

        vector<int> ans = nums; 
        sort(ans.begin(), ans.end()); 

        for(int i = 0; i < nums.size(); i++){
            if(mp.find(ans[i])  == mp.end()){
                mp[ans[i]] = i;
            }
        }

        

        for(int i = 0; i < nums.size(); i++){
            ans[i] = mp[nums[i]]; 
        }

        return ans; 
    }
};