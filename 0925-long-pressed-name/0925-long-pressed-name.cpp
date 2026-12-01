class Solution {
public:
    bool isLongPressedName(string name, string typed) {
        int nPointer = 0, tPointer = 0; 

        char pre; 
        while(nPointer < name.size() && tPointer < typed.size()){
            if(nPointer == 0 && tPointer == 0 && name[nPointer] != typed[tPointer]){  
                    return false;
            }

            else if(name[nPointer] == typed[tPointer]){
                pre = name[nPointer]; 
                nPointer++; 
                tPointer++; 
            }
            else if(typed[tPointer] == pre){
                tPointer++;
            }

            else{
                return false;
            }


            
        }
        if(nPointer >= name.size() && tPointer < typed.size()){
            char ch = name[name.size()-1]; 

            while(tPointer < typed.size()){
                if(typed[tPointer] != ch) return false;
                tPointer++; 
            }
        }
        if(tPointer >= typed.size() && nPointer < name.size() ) return false;
        return true;
    }
};