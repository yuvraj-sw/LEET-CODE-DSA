class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int ec=0;
        for(int n:nums){
            int d=0;
            while(n>0){
                n=n/10;
                d++;
            }
            if(d%2==0){
                ec++;
            }
        }
        return ec;
    }
};