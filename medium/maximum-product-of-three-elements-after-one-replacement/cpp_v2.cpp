// Pushed: 2026-12-12 04:03:06 UTC
// Difficulty: Medium
// Runtime: 2 ms
// Memory: 124.1 MB

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1,max2,min1,min2,n=nums.size();
        max1=max2=INT_MIN;
        for(int i=0;i<n;++i){
            if(abs(nums[i])>max1){
                max2=max1;
                max1=abs(nums[i]);
            }
            else if(abs(nums[i])>max2)
                max2=abs(nums[i]);
        }
        return (long long)max1*max2*100000;
        
    }
};