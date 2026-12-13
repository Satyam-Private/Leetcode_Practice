class Solution {
public:
    string rle(string str){

        string ans = ""; 
        char currE = str[0]; 
        int freq = 1; 
        for(int i = 1; i < str.size(); i++){
            if(str[i] == currE){
                freq++; 
            }  
            else{
                ans += to_string(freq); 
                ans += currE; 

                currE = str[i]; 
                freq = 1; 
            }
        }
        ans += to_string(freq); 
                ans += currE; 

        return ans; 
    }
    string countAndSay(int n) {
        string ans = "1"; 

        if(n == 1) return ans; 

        for(int i = 2; i <= n; i++){
            ans = rle(ans); 
        }

        return ans; 
    }
};