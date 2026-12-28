class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> v(n);
        for(int i=0;i<n;i++)
        {
            if(lights[i]>0)
            {
                v[max(0,i-lights[i])]++;
                if(min(n-1,i+lights[i])<n-1)
                v[min(n-1,i+lights[i])+1]--;
            }
        }
        for(int i=1;i<n;i++)
        v[i]+=v[i-1];
        int ans=0;
        int i=0;
        while(i<n)
        {
            int c=0;
            while(i<n&&v[i]==0)
            {
                c++;
                i++;
            }
            if(c>0)
            ans+=ceil(c/3.0);
            i++;
        }
        return ans;
    }
};