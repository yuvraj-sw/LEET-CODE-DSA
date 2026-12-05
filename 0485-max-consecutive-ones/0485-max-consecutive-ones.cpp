class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int c=0;
        int mc=0;
        for(int i=0; i<n; i++){
            if(nums[i]==1){
                c++;
            }
            else{
                mc=max(mc,c);
                c=0;
            }

        }
        mc=max(mc,c);
        return mc;
        
    }
};