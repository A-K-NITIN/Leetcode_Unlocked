// Pushed: 2026-12-10 04:11:49 UTC
// Difficulty: Medium
// Runtime: 158 ms
// Memory: 145.9 MB

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& o) {
        unordered_map<int,int> mp;
        int n= nums.size();
        for(int i=0;i<n;++i)mp[nums[i]]=i;
        for(auto i:o){
            nums[mp[i[0]]]=i[1];
            mp[i[1]]=mp[i[0]];
            //mp.erase(i[0]);
        }
        return nums;
    }
};