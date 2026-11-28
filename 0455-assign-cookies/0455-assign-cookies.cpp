class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin() , g.end()); 
        sort(s.begin(), s.end()); 
        int counter = 0; 
        int gPointer = 0, sPointer = 0; 
        int gSize = g.size(), sSize = s.size(); 
        while(gPointer < gSize && sPointer < sSize){
            if(s[sPointer] >= g[gPointer]){
                counter++; 
                sPointer++; 
                gPointer++; 
            }
            else{
                sPointer++; 
            }
        }

        return counter;
    }
};