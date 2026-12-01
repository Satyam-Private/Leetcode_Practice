class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        vector<int> ans; 
        sort(potions.begin() , potions.end()); 


        int count = 0; 


        for(int i = 0; i < spells.size(); i++){
            int cE = spells[i]; 

            int first = 0, end = potions.size() - 1; 
            int tempAns = potions.size(); 
            while(first <= end){
                int mid = first + (end - first) / 2; 

                if((long long)cE*potions[mid] >= success){
                    tempAns = mid; 
                    end = mid - 1;
                }
                else{
                    first = mid + 1;
                }
            }

            int total = potions.size() - tempAns; 
            ans.push_back(total); 
        }

        return ans; 
    }
};