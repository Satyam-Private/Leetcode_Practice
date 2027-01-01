// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int minE = 1; 
        int maxE = n; 

        int ans = maxE; 
        while(minE <= maxE){
            int mid = minE + (maxE - minE) / 2; 

            if(isBadVersion(mid)){
                ans = mid; 
                maxE = mid - 1;
            }
            else{
                minE = mid + 1; 
            }
        }
        return ans; 
    }
};