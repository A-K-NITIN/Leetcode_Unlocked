// Pushed: 2026-12-12 03:59:28 UTC
// Difficulty: Medium
// Runtime: 2 ms
// Memory: 124.1 MB

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1,max2,min1,min2,n=nums.size();
        max1=max2=INT_MIN;
        min1=min2=INT_MAX;
        for(int i=0;i<n;++i){
            if(nums[i]>max1){
                max2=max1;
                max1=nums[i];
            }
            else if(nums[i]>max2)
                max2=nums[i];
            
            if(nums[i]<min1){
                min2=min1;
                min1=nums[i];
            }
            else if(nums[i]<min2)
                min2=nums[i];
            
        }
        if(max1<abs(min2))
            return (long long)min1*min2*100000;
        else if(abs(min1)<max2)
            return (long long)max1*max2*100000;
        else
            return (long long)abs(min1)*max1*100000;
    }
};