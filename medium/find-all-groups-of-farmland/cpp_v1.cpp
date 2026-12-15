// Pushed: 2026-12-15 13:57:56 UTC
// Difficulty: Medium
// Runtime: 36 ms
// Memory: 65.3 MB

class Solution {
public:
    vector<int> bfs(vector<vector<int>>& land,queue<pair<int,int>>& q,int& n,int& m){
        int mini,minj,maxi,maxj;
        maxi=maxj=-1;
        mini=n;
        minj=m;
        int i,j;
        while(!q.empty()){
            i=q.front().first;
            j=q.front().second;
            q.pop();
            if(i<mini&&j<minj){
                mini=i;
                minj=j;
            }
            if(i>maxi||j>maxj){
                maxi=i;
                maxj=j;
            }
            if(i+1<n&& land[i+1][j]==1){
               q.push({i+1,j});
               land[i+1][j]=2;
            }
            if(i-1>=0&&land[i-1][j]==1){
               q.push({i-1,j});
               land[i-1][j]=2;
            }
            if(j+1<m&&land[i][j+1]==1){
               q.push({i,j+1});
               land[i][j+1]=2;
            }
            if(j-1>=0&&land[i][j-1]==1){
               q.push({i,j-1});
               land[i][j-1]=2;
            }

         }
        return{mini,minj,maxi,maxj};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size(),m=land[0].size();
        vector<vector<int>>ans;
        queue<pair<int,int>>q;
        for(int i=0;i<n;++i){
            for(int j=0;j<m;++j){
                if(land[i][j]!=1)
                    continue;
                land[i][j]=2;
                q.push({i,j});
                ans.push_back(bfs(land,q,n,m));
                
            }
        }

        return ans;
    }
};