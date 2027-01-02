// Pushed: 2027-01-02 14:19:57 UTC
// Difficulty: Easy
// Runtime: 0 ms
// Memory: 9.4 MB

class Solution {
public:
    int secondHighest(string s) {
        int n=s.size(),m1,m2;
        m1=m2=-1;
        for(int i=0;i<n;++i){
            if(s[i]>'9'||s[i]<'0')
                continue;
            if(m1<s[i]-'0'){
                m2=m1;
                m1=s[i]-'0';
            }
            if(m2<s[i]-'0'&& m1>s[i]-'0')
                m2=s[i]-'0';
        }
        return m2;
    }
};