class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int mc=-1;
        for(int i=arr.size()-1;i>=0;i--){
            int cr=arr[i];
            arr[i]=mc;
            if(mc<cr){
                mc=cr;
            }    
        }
        return arr;
    }
};