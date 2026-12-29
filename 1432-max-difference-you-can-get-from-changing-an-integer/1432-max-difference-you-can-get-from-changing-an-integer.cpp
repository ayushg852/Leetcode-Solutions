class Solution {
public:
    int maxDiff(int num) {
        string s=to_string(num);
        string a=s,b=s;
        char x=' ';
        for(char c:s)
        {
            if(c!='9')
            {
                x=c;
                break;
            }
        }
        if(x!=' ')
        {
            for(char &c:a)
            {
                if(c==x)
                c='9';
            }
        }
        x=s[0];
        if(x!='1')
        {
            for(char &c:b)
            {
                if(c==x)
                c='1';
            }
        }
        else
        {
            x=' ';
            for(int i=1;i<s.size();i++)
            {
                if(s[i]!='0' && s[i]!='1')
                {
                    x=s[i];
                    break;
                }
            }

            if(x!=' ')
            {
                for(char &c:b)
                {
                    if(c==x)
                    c='0';
                }
            }
        }
        return stoi(a)-stoi(b);
    }
};