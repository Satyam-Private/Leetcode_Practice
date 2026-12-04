class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size(); 
        int maxi = prices[n-1];
        int minE = prices[0]; 
        int maxProfit = 0; 
        // for(int i = n - 1; i >= 0; i--){
        //     maxi = max(maxi , prices[i]); 

        //     maxProfit = max(maxProfit , maxi - prices[i]); 
        // }

        for(int i = 0; i < n ; i++){
            minE = min(minE , prices[i]);
        maxProfit = max(maxProfit , prices[i] - minE); 
        }


        return maxProfit; 
    }
};