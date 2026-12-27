// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long int l=1;
        long int h=n;
        long int m;
        long int r=n;
        while(l<=h){
            m=(l+h)/2;
            if(isBadVersion(m)){
                r=m;
                h=m-1;
            }
            else{
                l=m+1;
            }
        }
        return r;
    }
};