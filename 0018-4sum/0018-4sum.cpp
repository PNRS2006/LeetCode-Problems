class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& n, int t) {
        vector<vector<int>>v;
        int s=n.size();
        sort(n.begin(),n.end());
        for(int j=0;j<s-3;j++){
            if(j>0 && n[j]==n[j-1]) continue;
        for(int i=j+1;i<s-2;i++){
            if(i > j+1 && n[i] == n[i-1]) continue;
            int l=i+1, r=s-1;
            while(l<r){
                if((long long)n[i]+n[j]+n[l]+n[r]==t) {
                    v.push_back({n[j],n[i],n[l],n[r]});
                    l++;
                    r--;
                    while(l<r && n[l]==n[l-1]) l++;
                    while(l<r && n[r]==n[r+1]) r--;
                }
                else if((long long)n[i]+n[j]+n[l]+n[r]<t) l++;
                else r--;
            }
        }
        }
        return v;
    }
};