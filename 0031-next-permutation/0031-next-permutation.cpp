class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int ind = -1;
        int n = nums.size() - 2; 

        int tempI = -1; 
        for(int i = n; i >= 0; i--){
            if(nums[i] < nums[i+1]){
                tempI = i; 
                break;
            }
        }

        if(tempI == -1){
            reverse(nums.begin() , nums.end()); 
            return; 
        }

        int ele = nums[tempI];  
        for(int i = nums.size() - 1 ; i >= tempI; i-- ){
            if(nums[i] > ele){
                
                swap(nums[i], nums[tempI]);
                break;
            }
        }

         

        reverse(nums.begin() + tempI + 1, nums.end()); 

        return; 
    }
};