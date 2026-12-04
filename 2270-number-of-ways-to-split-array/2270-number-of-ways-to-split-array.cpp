class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        long long totalSum = 0; 

        for(int i : nums){
            totalSum += i; 
        }
        cout<<totalSum ;
        long long prefixSum = 0; 
        int count = 0; 
        for(int i = 0; i < nums.size()-1; i++){
            prefixSum += nums[i]; 
            long long diff = totalSum - prefixSum; 

            
            if(prefixSum >= diff){
                count++; 
            }
        }

        return count; 
    }
};