class Solution {
public:
    int solve(int start , int n , vector<int> &dp){
        if(start > n) return 0; 
        if(dp[start] != -1) return dp[start]; 
        if(start == n){
            return 1; 
        }
        int oneStep = solve(start + 1 , n , dp);
        int twoStep = solve(start + 2 , n, dp); 

        return dp[start] = oneStep + twoStep; 
    }
    int climbStairs(int n) {
        vector<int> dp(n+1 , -1); 
        return solve(0 , n , dp); 
    }
};