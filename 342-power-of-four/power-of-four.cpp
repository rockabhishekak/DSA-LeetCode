class Solution {
public:
    bool isPowerOfFour(int n) {
        if(n<=0) return false;
        while(n%4==0)
        {
            n/=4;
        }
        return (n==1);

        // if(n>0 && 1073741824%n==0) return true;
        // return false;
        
    }
};