class Solution {
public:
    int maxDepth(string s) {
        int d=0,c=0;
        for(char ch:s){
            if(ch=='('){
                c++;
                d=max(d,c);
            }
            else if(ch==')'){
                c--;
            }
        }
        return d;
    }
};