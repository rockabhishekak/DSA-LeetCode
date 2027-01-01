class Solution {
public:
    int findNumbers(vector<int>& nums) {
        //basic aprouch 
        // int count =0;
        // for(int num:nums){
        //     int digit=0;
        //     while(num>0){
        //         num/=10;
        //         digit++;
        //     }
        //     if(digit%2==0){
        //         count++;
        //     }
        // }
        // return count;

        //log aprouch
        int count = 0;
        for(int num:nums){
            int digit=0;
            digit=int(floor(log10(num))+1);
            if(digit%2==0)
            {
                count++;
            }


        }
        return count;


        
    }
};