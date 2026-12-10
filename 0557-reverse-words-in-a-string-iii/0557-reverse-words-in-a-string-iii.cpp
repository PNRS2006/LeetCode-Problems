class Solution {
public:
    string reverseWords(string s) {
        int i=0;
        while(i<s.size()){
            if(s[i]==' ') i++;
            int j=i;
            while(j<s.size() && s[j]!=' ') j++;
            int r=j-1;
            while(i<r) swap(s[i++],s[r--]);
            i=j+1;
        }
        return s;
    }
};