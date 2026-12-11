// Pushed: 2026-12-11 05:10:38 UTC
// Difficulty: Medium
// Runtime: 12 ms
// Memory: 28.6 MB

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int i=0,j=0,pre=-1,wrg=0,n=s.size(),m=t.size();
        bool f=true;
        if(n>m)
            return false;
        while(i<n){
            int dif=pre;
            for(;j<m;j++){
                if(s[i]==t[j]){
                    pre=j;
                    break;
                }
            }
            if(pre!=j){
                wrg++;
                j=pre+2;
            }
            else
                j++;
            i++;
             
            if(m-j<n-i){
                wrg++;
                pre=dif;
                j=pre+2;
            }

            if(wrg>1){
                 f=false; 
                 break;
            }
           
        }

        if(f)
        return f;
        pre=m;
        i=n-1;
        j=m-1;
        f=1;
        wrg=0;
         while(i>=0){
            int dif=pre;
            for(;j>=0;--j){
                if(s[i]==t[j]){
                    pre=j;
                    break;
                }
            }
            if(pre!=j){
                wrg++;
                j=pre-2;
            }
            else
                --j;
            --i;
             
            if(j+1<i+1){
                wrg++;
                pre=dif;
                j=pre-2;
            }

            if(wrg>1){
                 f=false; 
                 break;
            }
           
        }
        return f;

    }
};