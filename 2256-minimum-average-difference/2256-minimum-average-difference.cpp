class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalSum = 0;

        for (int i : nums) {
            totalSum += i;
        }

        int n = nums.size();
        int minAvg = INT_MAX;
        long long currSum = 0;
        int ans = 0;
        for (int i = 0; i < nums.size(); i++) {
            currSum += nums[i];

            long long remSum = totalSum - currSum;

            long long firstAvg = currSum / (i + 1);

            long long secondAvg = 0; 

            if(i == nums.size() - 1){
                secondAvg = 0; 
            }
            else{
                secondAvg = remSum / (n - i - 1);
            }

            if ((abs(firstAvg - secondAvg)) < minAvg) {
                ans = i;
                minAvg = abs(firstAvg - secondAvg);  
                cout<<minAvg<<" "<<i<<endl;
            }
        }

        

        return ans;
    }
};