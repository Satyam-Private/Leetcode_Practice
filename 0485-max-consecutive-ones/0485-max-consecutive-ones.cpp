class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxAns = 0; 
        int currFreq = 0; 
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 1){
                currFreq++; 
            }
            else{
                maxAns = max(maxAns , currFreq); 

                currFreq = 0; 
            }
        }
        maxAns = max(maxAns , currFreq); 
        return maxAns; 
    }
};