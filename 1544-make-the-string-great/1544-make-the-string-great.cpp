class Solution {
public:
    string makeGood(string s) {
        int e=0;
        for(int c=0; c<s.size() ; ++c){
            if(e>0 && abs(s[c]-s[e-1])==32){
                e--;
            }
            else{
                s[e]=s[c];
                e++;
            }
        }
        return s.substr(0,e);
    }
};