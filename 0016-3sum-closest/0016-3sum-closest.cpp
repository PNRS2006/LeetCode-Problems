class Solution {
public:
    int threeSumClosest(vector<int>& n, int t) {
        int s=n.size();
        int res = INT_MAX;
        int ans=0;
        sort(n.begin(),n.end());
        for(int i=0;i<=s-3;i++){
            if(i>0 && n[i]==n[i-1]) continue;
            int l=i+1, r=s-1;
            while(l<r){
                int sum = n[i]+n[l]+n[r];
                int diff = abs(sum-t);
                if(diff<res){
                    res = diff;
                    ans = sum;
                }
                if(sum<t) l++;
                else if(sum>t) r--;
                else{
                    l++;
                    r--;
                }
            }
        }
        return ans;
    }
};