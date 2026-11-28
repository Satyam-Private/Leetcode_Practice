class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size() == 0) return 0; 
        unordered_map<char, int> freq; 
        int ans = 1; 
        int start = 0; 
        for(int i = 0; i < s.size(); i++){
            freq[s[i]]++;

            while(freq[s[i]] > 1){
                freq[s[start]]--; 
                start++; 
            }

            ans = max(ans , i - start + 1); 
        }

        return ans; 
    }
};