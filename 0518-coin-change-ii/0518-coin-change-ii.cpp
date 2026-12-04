class Solution {
public:
    int solve(int amount , vector<int> &coins , int ind , vector<vector<int>>&dp){
        if(ind == 0){
            if(amount % coins[0] == 0){
                return 1;
            }
            return 0;
        }
        if(dp[ind][amount] != -1) return dp[ind][amount];
        int pick = 0; 
        if(amount >= coins[ind]){
        pick = solve(amount - coins[ind] , coins , ind , dp); 

        }
        int notPick = solve(amount , coins , ind-1 , dp);
        return dp[ind][amount] = pick + notPick; 
    }
    int change(int amount, vector<int>& coins) {
        int ans = 0; 
        vector<vector<int>> dp(coins.size() , 
        vector<int> (amount + 1 , -1)); 
        ans = solve(amount , coins , coins.size()-1 , dp);

        return ans;
    }
};