// Pushed: 2027-01-02 12:47:25 UTC
// Difficulty: Medium
// Runtime: 228 ms
// Memory: 30 MB

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
         vector<vector<int>> ans;
            int n=nums.size();
            sort(nums.begin(),nums.end());
            unordered_map<int,int>pos;
            for(int i=0;i<n;++i){
                if(i+2<n&&nums[i]==0&&nums[i+1]==0&&nums[i+2]==0)
                    ans.push_back({0,0,0});

                 if(i+1<n&&nums[i]==nums[i+1]){
                    if(pos.find(-(nums[i]+nums[i+1]))!=pos.end())
                        ans.push_back({-(nums[i]+nums[i+1]),nums[i],nums[i+1]});
                    
                    ++pos[nums[i]];
                 }

               while(i+1<n&&nums[i]==nums[i+1])++i;

                for(int j=i+1;j<n;++j){

                    while(j+1<n&&nums[j]==nums[j+1])++j;

                    if(pos.find(-(nums[i]+nums[j]))!=pos.end())
                        ans.push_back({-(nums[i]+nums[j]),nums[i],nums[j]});
                }

                ++pos[nums[i]];
            }
         return ans;
    }
};