// Pushed: 2026-12-07 03:42:29 UTC
// Difficulty: Medium
// Runtime: 3 ms
// Memory: 13 MB

class Solution {
public:
    int minimumBuckets(string h) {
        int c=0,n=h.size();
        for(int i=0;i<n;++i){
            if(h[i]=='H'&&((i>0&&h[i-1]=='.')||(i<n-1&&h[i+1]=='.')))
                ++c;
            else if(h[i]=='H')
            //if(i>0&&i<n-1&&h[i]=='H'&&h[i+1]=='H'&&h[i-1]=='H')
                return -1;
            if(i>0&&i<n-1&&h[i]=='.'&&h[i+1]=='H'&&h[i-1]=='H'){
                ++i;
                h[i]='h';
            }
        }
        return c;
    }
};