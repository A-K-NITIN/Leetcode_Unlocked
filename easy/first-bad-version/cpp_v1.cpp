// Pushed: 2027-01-01 12:07:39 UTC
// Difficulty: Easy
// Runtime: 1 ms
// Memory: 7.8 MB

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
          int s=1,e=n,mid;
        while(s<=e){
            mid =s+(e-s)/2;
            if(isBadVersion(mid)==false)
                s=mid+1;
            else if(isBadVersion(mid-1)==false)
                return mid;
            else
                e=mid-1;
        }
        return -1;
    }
};