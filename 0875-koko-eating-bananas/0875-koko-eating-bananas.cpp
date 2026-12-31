class Solution {
public:
    bool canSolve(vector<int> &piles , int mid , int h ){
        long long temp = 0; 

        for(int i = 0; i < piles.size(); i++){
            if(piles[i] <= mid){
                temp += 1; 
            }
            else temp += (piles[i] + mid - 1) / mid;
        }

        return temp <= h; 
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int minE = 1; 
        int maxE = piles[0]; 

        for(int i = 0; i < piles.size(); i++){
            minE = min(piles[i] , minE); 
            maxE = max(piles[i] , maxE); 
        }

        int ans = maxE; 
        while(minE <= maxE){
            int mid = minE + (maxE - minE) / 2; 

            if(canSolve(piles , mid , h)){
                ans = mid; 
                maxE = mid - 1; 
            }
            else{
                minE = mid + 1; 
            }
        }
        return ans; 
    }
};