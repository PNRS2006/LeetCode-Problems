class Solution {
public:
    int maxArea(vector<int>& h) {
        int l=0, r=h.size()-1, m=0;
        while(l<r){
            int k = min(h[l],h[r]);
            m = max(m,(r-l)*k);
            if(h[l]<=h[r]) l++;
            else r--;
        }
        return m;
    }
};