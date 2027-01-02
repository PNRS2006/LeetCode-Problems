class Solution {
public:
    int secondHighest(string s) {
        set<int>v;
        for(char i : s){
            if(i>='0' && i<='9') v.insert(i-'0');
        }
        if(v.size()<=1) return -1;
        return *next(v.rbegin());
    }
};