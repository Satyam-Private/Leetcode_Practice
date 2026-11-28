class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int fCounter = 0; 
        int tenCounter = 0; 
        

        for(int i = 0; i < bills.size(); i++){
            if(bills[i] == 5){
                fCounter++; 
            }
            else if(bills[i] == 10){
                if(fCounter == 0) {
                    return false;
                }  
                tenCounter++; 
                fCounter--; 
            }
            else{
                if(tenCounter >= 1 && fCounter >=1){
                    tenCounter--; 
                    fCounter--; 
                }
                else if(fCounter >= 3){
                    fCounter -= 3; 
                }
                else{
                    return false;
                }
            }
        }

        return true;
    }
};