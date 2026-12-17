class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string>a;
        int j=0;
        for (int i=1; i<=n;i++){
            if(j>=target.size()){
                break;
            }
            if(target[j]==i){
                a.push_back("Push");
                j++;
            }
            else{
                a.push_back("Push");
                a.push_back("Pop");
            }
        }
        return a;
    }
    
};