class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>> q;
        q.push({target[0],target[1]});
        vector<vector<int>> vis(n,vector<int>(m,0));
        vis[target[0]][target[1]]=1;
        int cur_level=0;
        while(!q.empty())
        {
            int cur_size=q.size();
            cur_level++;
            while(cur_size--)
            {
                int i=q.front().first;
                int j=q.front().second;
                q.pop();
                if(grid[i][j]&1)
                {
                    if(i==0)
                    return cur_level;
                    if(!vis[i-1][j])
                    {
                        vis[i-1][j]=1;
                        q.push({i-1,j});
                    }
                }
                if(grid[i][j]&2)
                {
                    if(j==m-1)
                    return cur_level;
                    if(!vis[i][j+1])
                    {
                        vis[i][j+1]=1;
                        q.push({i,j+1});
                    }
                }
                if(grid[i][j]&4)
                {
                    if(i==n-1)
                    return cur_level;
                    if(!vis[i+1][j])
                    {
                        vis[i+1][j]=1;
                        q.push({i+1,j});
                    }
                }
                if(grid[i][j]&8)
                {
                    if(j==0)
                    return cur_level;
                    if(!vis[i][j-1])
                    {
                        vis[i][j-1]=1;
                        q.push({i,j-1});
                    }
                }
            }
        }
        return -1;
    }
};