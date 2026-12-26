class Solution {
public:
    int mySqrt(int x) {
        if (x==0){
            return 0;
        }
        if(x<=3){
            return 1;
        }
        int l=1;
        int h=x;
        while(l<=h){
            int m=l+(h-l)/2;
            long s= (long)m * (long)m;
            if(s==x){
                return m;
            }
            else if (s>x){
                h=m-1;
            }
            else{
                l=m+1;
            }
        }
        return h;
    }
};