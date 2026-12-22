class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26 , 0);

        
        for(char ch : s){
            freq[ch - 'a']++; 
        }

        vector<int> finalFreq; 

        for(int i : freq){
            if(i > 0) finalFreq.push_back(i); 
        }

        sort(finalFreq.begin() , finalFreq.end()); 

        int count = 0; 
        int first = 0; 
        int rem = finalFreq.size(); 
        while(first < finalFreq.size()){
            if(rem <= k){
                break; 
            }
            count += finalFreq[first]; 
            first++; 
            rem--;
        }

        return count; 
    }
};