// Pushed: 2026-12-16 14:58:56 UTC
// Difficulty: Medium
// Runtime: 11 ms
// Memory: 174 MB

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int x=1,i=0,j,m,n=nums.size(),t;
        bool f=0;
        while(i<n){
            f=0;
            j=i+1;
            t=j;
            m=nums[i];
            while(j<n){
                if(m<=nums[j]){
                    m=nums[j];
                    ++j;
                    continue;
                }
                if(!f){
                        t=j;
                        f=1;
                        ++j;
                        continue;
                }
                if(f)
                    break;    
            }
            if(f||j-i==n)
            x=max(x,j-i);
            else
            x=max(x,j-i+1);
            if(f)
                i=t;
            else
                i=j;
        }
        if(x==n)
            return n;
        i=n-1;
         while(i>=0){
            f=0;
            j=i-1;
            t=j;
            m=nums[i];
            while(j>=0){
                if(m>=nums[j]){
                    m=nums[j];
                    --j;
                    continue;
                }
                if(!f){
                        t=j;
                        f=1;
                        --j;
                        continue;
                }
                if(f)
                    break;    
            }
            if(f){
                x=max(x,i-j);
                i=t;
            }
            else{
                x=max(x,i-j+1);
                i=j;
            }
         
        }
        return x;
    }
};