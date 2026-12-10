// Pushed: 2026-12-10 05:01:50 UTC
// Difficulty: Medium
// Runtime: 158 ms
// Memory: 145.8 MB

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& o) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();++i)mp[nums[i]]=i;
        for(auto i:o){
            nums[mp[i[0]]]=i[1];
            mp[i[1]]=mp[i[0]];
            //mp.erase(i[0]);
        }
        return nums;
    }
};