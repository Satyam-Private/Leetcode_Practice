class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        int firstL = 0;
        int secondL = 0; 

        if(abs(nums[0]) > abs(nums[1])){

         firstL = abs(nums[0]);
        secondL = abs(nums[1]); 
        }
        else{
            firstL = abs(nums[1]); 
            secondL = abs(nums[0]); 
        }

        for(int i = 2; i < nums.size(); i++){
            if(abs(nums[i]) > firstL){
                secondL = firstL; 
                firstL = abs(nums[i]); 
            }

            else if(abs(nums[i]) > secondL){
                secondL = abs(nums[i]); 
            }
        }
        cout<<firstL<<endl<<secondL; 
        long long mul = abs((long long) firstL*secondL*1e5);

        return mul ; 



    }
};