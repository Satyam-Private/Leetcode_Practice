class Solution {
public:
    int secondHighest(string s) {
        int slargest = -1;  
        int largest = -1;

        for(int i = 0; i < s.size(); i++){
            if(s[i] <= '9' && s[i] >= '0'){
                int temp = s[i] - '0'; 

                if(temp > largest){
                    slargest = largest; 
                    largest = temp; 
                }
                else {
                    if(temp > slargest && temp < largest){
                        slargest = temp; 
                    }
                }
            }
        }
        return slargest; 
    }
};