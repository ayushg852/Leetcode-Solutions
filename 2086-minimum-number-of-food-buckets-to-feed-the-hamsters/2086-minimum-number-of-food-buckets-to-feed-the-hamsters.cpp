class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(hamsters[i]=='H')
            {
                if(i>0&&hamsters[i-1]=='F')
                continue;
                if(i<n-1&&hamsters[i+1]=='.')
                {
                    ans++;
                    hamsters[i+1]='F';
                }
                else if(i>0&&hamsters[i-1]=='.')
                ans++;
                else
                {
                    ans=-1;
                    break;
                }
            }
        }
        return ans;
    }
};