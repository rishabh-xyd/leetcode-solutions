class Solution {
public:
    bool canAliceWin(int n) {
        int x=10;
        bool res=true;
        while(n>=x){
            n=n-x;
            --x;
            res=!res;
        }
        
             return !res;   
            
    }
};