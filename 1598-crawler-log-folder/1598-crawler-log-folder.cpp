class Solution {
public:
    int minOperations(vector<string>& logs) {
        int c = 0;
        for(auto log : logs){
            if(log=="../"){
                if(c>0){
                    c--;
                }
            }
            else if(log!="./"){
                c++;
            }
        }

        return c;
    }
};