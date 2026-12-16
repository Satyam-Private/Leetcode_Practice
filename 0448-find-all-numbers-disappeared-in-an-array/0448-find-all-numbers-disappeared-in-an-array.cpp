class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int maxE = *max_element(nums.begin() , nums.end()); 

        maxE = max(maxE , (int)nums.size()); 

        set<int> st(nums.begin() , nums.end()); 

        vector<int> temp(st.begin() , st.end()); 

        vector<int> ans; 

        int temp1 = 0; 
        int start = 1; 

        while(temp1 < temp.size()){
            if(temp[temp1] != start){
                ans.push_back(start); 
                start++; 
            }

            else{
                temp1++; 
                start++; 
            }
        }

        while(start <= maxE){
            ans.push_back(start); 
            start++; 
        }

        return ans;
    }
};