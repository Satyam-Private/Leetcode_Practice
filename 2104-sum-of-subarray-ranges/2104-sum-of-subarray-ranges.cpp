class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0; 


        for(int i = 0; i < nums.size(); i++){
            int minE = nums[i]; 
            int maxE = nums[i]; 

            for(int j = i; j < nums.size(); j++){
                minE = min(minE , nums[j]); 
                maxE  = max(maxE , nums[j]); 

                sum += maxE - minE; 
            }
        }

        return sum ;
    }
};