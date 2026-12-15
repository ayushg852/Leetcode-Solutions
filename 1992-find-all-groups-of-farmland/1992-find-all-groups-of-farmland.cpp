class Solution {
public:
    pair<int,int> dfs(int i,int j,vector<vector<int>>& land,vector<vector<int>>& vis)
    {
        vis[i][j]=1;
        pair<int,int> ans={i,j};
        pair<int,int> a={500,500};
        if(i>0&&vis[i-1][j]==0&&land[i-1][j]==1)
        a=dfs(i-1,j,land,vis);
        pair<int,int> b={500,500};
        if(j>0&&vis[i][j-1]==0&&land[i][j-1]==1)
        b=dfs(i,j-1,land,vis);
        if(a.first<ans.first||a.second<ans.second)
        ans=a;
        if(b.first<ans.first||b.second<ans.second)
        ans=b;
        return ans;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        vector<vector<int>> vis(land.size(),vector<int> (land[0].size()));
        for(int i=land.size()-1;i>=0;i--)
        {
            for(int j=land[0].size()-1;j>=0;j--)
            {
                if(land[i][j]==1&&vis[i][j]==0)
                {
                    pair<int,int> a=dfs(i,j,land,vis);
                    ans.push_back({a.first,a.second,i,j});
                }
            }
        }
        return ans;
    }
};