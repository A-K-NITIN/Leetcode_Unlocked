// Pushed: 2026-12-13 02:29:07 UTC
// Difficulty: Easy
// Runtime: 1 ms
// Memory: 8.1 MB

class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=1;i<n;i+=2){
            s[i]=s[i-1]+(s[i]-'0');
        }
        return s;
    }
};