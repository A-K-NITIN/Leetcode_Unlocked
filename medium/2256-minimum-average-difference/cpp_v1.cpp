// Pushed: 2026-12-08 04:13:13 UTC
// Difficulty: Medium
// Runtime: 5 ms
// Memory: 82.2 MB

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long int a=0,s=0;
        int j=-1,m=INT_MAX,n=nums.size();
        for(int i=0;i<n;++i)a+=nums[i];
        for(int i=0;i<n;++i){
            s+=nums[i];
            a-=nums[i];
            if(i==n-1&&m>(s/(i+1))){
                m=(s/(i+1));
                j=i;
            }
            else if (i!=n-1&&m>llabs((s/(i+1))-(a/(n-i-1)))){
                m=llabs((s/(i+1))-(a/(n-i-1)));
                j=i;
            }
        }
        return j;
    }
};