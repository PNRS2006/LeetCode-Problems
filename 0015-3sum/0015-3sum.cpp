class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& n) {
        vector<vector<int>>v;
        int s=n.size();
        sort(n.begin(),n.end());
        for(int i=0;i<=s-3;i++){
            if(i>0 && n[i]==n[i-1]) continue;
            int l=i+1, r=s-1;
            while(l<r){
                if(n[i]+n[l]+n[r]==0) {
                    v.push_back({n[i],n[l],n[r]});
                    l++;
                    r--;
                    while(l<r && n[l]==n[l-1]) l++;
                    while(l<r && n[r]==n[r+1]) r--;
                }
                else if(n[i]+n[l]+n[r]<0) l++;
                else r--;
            }
        }
        return v;
    }
};