class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>> g(n);
        for(auto &v:dislikes)
        {
            g[v[0]-1].push_back(v[1]-1);
            g[v[1]-1].push_back(v[0]-1);
        }
        vector<int> colour(n,-1);
        for(int i=0;i<n;i++)
        {
            if(colour[i]!=-1)
            continue;
            queue<int> q;
            q.push(i);
            int cur=0;
            colour[i]=cur;
            while(!q.empty())
            {
                int cz=q.size();
                cur^=1;
                while(cz--)
                {
                    int node=q.front();
                    q.pop();
                    for(auto c:g[node])
                    {
                        if(colour[c]==(cur^1))
                        return false;
                        else if(colour[c]==-1)
                        {
                            colour[c]=cur;
                            q.push(c);
                        }
                    }
                }
            }
        }
        return true;
    }
};