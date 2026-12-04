// Pushed: 2026-12-04 06:31:23 UTC
// Difficulty: Easy
// Runtime: 0 ms
// Memory: 8.9 MB

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        for(int i=0;i<=n/2;++i){
            if(s[i] == s[n - i - 1])
                return i;
        }
        return -1;
    }
};