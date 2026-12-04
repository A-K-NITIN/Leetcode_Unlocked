// Pushed: 2026-12-04 06:30:07 UTC
// Difficulty: Easy
// Runtime: 0 ms
// Memory: 9 MB

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        for(int i=0;i<n;++i){
            if(s[i] == s[n - i - 1])
                return i;
        }
        return -1;
    }
};