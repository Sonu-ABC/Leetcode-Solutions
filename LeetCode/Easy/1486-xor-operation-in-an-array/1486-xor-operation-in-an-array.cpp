class Solution {
public:
    int xorOperation(int n, int start) {
        vector<int>vec(n);
        for(int i=0;i<n;i++){
            vec[i]=start+2*i;
        }
        int xr;
        xr=0;
        for(int ele:vec){
            xr=xr^ele;
        }
        return xr;
    }
};