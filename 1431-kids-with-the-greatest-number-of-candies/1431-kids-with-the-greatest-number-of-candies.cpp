class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int m=INT_MIN;
        for(int i=0; i<candies.size();i++){
            if(candies[i]>m){
                m=candies[i];
            }
        }
        vector<bool>output;
        for(int i=0; i<candies.size();i++){
            if((candies[i]+ extraCandies)>=m){
                output.push_back(true);
            }
            else
                output.push_back(false);
        }
        return output;
    }
};