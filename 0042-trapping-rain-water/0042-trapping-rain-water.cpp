class Solution {
public:
    int trap(vector<int>& h) {
        int l=0, r=h.size()-1, l_m=0, r_m=0;
        int res=0;
        while(l<r){
            if(h[l]<=h[r]){
                l_m = max(l_m,h[l]);
                res+=l_m-h[l];
                l++;
            }
            else{
                r_m=max(r_m,h[r]);
                res+=r_m-h[r];
                r--;
            }
        }
        return res;
    }
};