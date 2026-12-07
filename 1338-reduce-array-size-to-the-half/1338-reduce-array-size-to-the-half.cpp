class Solution {
public:
    int minSetSize(vector<int>& arr) {
        vector<int> freq(*max_element(arr.begin(),arr.end())+1);
        for(int &i:arr)
        freq[i]++;
        sort(freq.rbegin(),freq.rend());
        int c=0;
        int ans=0;
        for(int i=0;i<freq.size();i++)
        {
            c+=freq[i];
            ans++;
            if(c>=arr.size()/2)
            break;
        }
        return ans;
    }
};