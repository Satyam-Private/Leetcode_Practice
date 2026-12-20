class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int sPointer = 0; 

        for(int i = 0; i < words.size(); i++){

            for(char ch : words[i]){
                if(ch != s[sPointer]){
                    return false;
                }
                sPointer++; 
            }

            if(sPointer == s.size()) return true; 
        }

        return false; 
    }
};