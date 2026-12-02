class Solution {
public:
    vector<int> temp; 
    int solve(vector<int> &nums , int n, int ind , int pre , vector<vector<int>>&dp){
        if(ind == n){
            return 0;
        }
        if(dp[ind][pre+1] != -1) return dp[ind][pre+1]; 
        int pick = 0; 
        if(pre == -1 || nums[pre] < nums[ind]){
            pick = 1 + solve(nums , n , ind + 1 , ind , dp); 
        }
        int notPick = solve(nums , n , ind + 1 , pre ,dp); 

        return dp[ind][pre+1] = max(pick , notPick); 
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size(); 
        vector<vector<int>> dp(n+1, vector<int>(n+1 , -1)); 
        int ans = solve(nums , n, 0 , -1 , dp);
        return ans;
    }
};