class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int start = 0, end = 0; 
        int n = nums.size(); 
        int ans = 0; 
        int temp = k; 
        while(end < n ){
            if(nums[end] == 1){
                end++;
            }
            else{
                if(temp > 0){
                    end++; 
                    temp--; 
                }
                else{
                    while(temp == 0){
                        if(nums[start] == 0){
                            temp++; 
                        }
                        start++; 
                    }
                }
            }
                ans = max(ans , end - start); 
        }
                ans = max(ans , end - start); 

return ans;
    }
};