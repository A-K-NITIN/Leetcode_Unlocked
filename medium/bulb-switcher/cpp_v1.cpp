// Pushed: 2026-12-25 08:58:37 UTC
// Difficulty: Medium
// Runtime: 0 ms
// Memory: 7.8 MB

class Solution {
public:
    int bulbSwitch(int n) {
        /* thought's of a nerd
        
        so why we are using sqrroot ??

        It is because as intially bulbs are off to on,
        it must be togled odd number of times ie(1,3,5,7)
        as it becomes off on ever 2 times of togels

        as we togle them based on each multiple i whare i is btw[1,n] 
        so a number is togled based on the number of factors it has 

        the numbers having odd factores are only be perfect square 
        
        therefore on any given value of n the no of ligts will be on be no of perfect squre present btw [1,n]


        in other word ans is max root of a pefect square ;
        */
        int s=0,e=n,m=0;
        while(s<e){
            m=s+(e-s+1)/2;
            if((long long)m*m<=n)
                s=m;
            else
                e=m-1;
        }

        return s;
    }
};