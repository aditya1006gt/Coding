class Solution {
public:
    int appendCharacters(string s, string t) {
        int m=s.size(),n=t.size();
        if(s==t) return 0;

        int ans=0,i=0,j=0;

        while(i<m && j<n) {
            if(s[i]==t[j]) j++;
            
            i++;
        }
        return n-j;
    }
};