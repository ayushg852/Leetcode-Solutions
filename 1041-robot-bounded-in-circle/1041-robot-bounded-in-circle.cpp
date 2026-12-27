class Solution {
public:
    bool isRobotBounded(string instructions) {
        int times=0;
        int n=instructions.size();
        int dir=90;
        int x=0;
        int y=0;
        for(int i=0;i<n&&times<4;i++)
        {
            if(instructions[i]=='G')
            {
                if(dir==90) y++;
                else if(dir==180) x--;
                else if(dir==270) y--;
                else if(dir==0) x++;
            }
            else if(instructions[i]=='L')
            dir=(dir+90)%360;
            else if(instructions[i]=='R')
            dir=(dir-90+360)%360;

            if(i==n-1)
            {
                if(x==0&&y==0&&dir==90)
                return true;
                i=-1;
                times++;
            }
        }
        return false;
    }
};