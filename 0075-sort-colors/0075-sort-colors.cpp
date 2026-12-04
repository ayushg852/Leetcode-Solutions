class Solution {
public:
    void sortColors(vector<int>& ar) {
        int n=ar.size();
        int l=0,r=n-1;
        int i=0;
        while(i<=r)
        {
            if(ar[i]==2)
            swap(ar[i],ar[r--]);
            else if(ar[i]==0)
            swap(ar[i++],ar[l++]);
            else
            i++;
        }
    }
};