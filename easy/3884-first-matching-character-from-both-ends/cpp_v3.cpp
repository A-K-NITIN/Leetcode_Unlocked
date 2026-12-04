// Pushed: 2026-12-04 06:32:30 UTC
// Difficulty: Easy
// Runtime: 0 ms
// Memory: 8.8 MB

class Solution {
public:
    int firstMatchingIndex(string s) {
        short short  int n=s.size();
        for(short short int i=0;i<=n/2;++i){
            if(s[i] == s[n - i - 1])
                return i;
        }
        return -1;
    }
};