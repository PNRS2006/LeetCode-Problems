class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>m;
        for(char i : s) m[i]++;
        if(m.size()<=k) return 0;
        vector<pair<char,int>>v(m.begin(),m.end());
        sort(v.begin(),v.end(),[](auto &a, auto &b){
            return a.second<b.second;
        });
        int l = m.size()-k;
        int c=0;
        for(auto &p : v){
            if(l==0) break;
            c+=p.second;
            l--;
        }
        return c;
    }
};