class Solution {
public:
using ll=long long;
    bool canPartitionGrid(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        ll total_sum=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            total_sum+=grid[i][j];
        }
        if(total_sum&1)
        return false;
        ll p=0;
        for(int i=0;i<m-1;i++)
        {
            for(int j=0;j<n;j++)
            p+=grid[i][j];
            if(p==total_sum/2)
            return true;
        }
        p=0;
        for(int j=0;j<n-1;j++)
        {
            for(int i=0;i<m;i++)
            p+=grid[i][j];
            if(p==total_sum/2)
            return true;
        }
        return false;
    }
};