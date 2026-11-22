class Solution {
public:
    bool checkString(string s) {
        int flag=0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='a'&&flag==0)
                continue;
            else if(s[i]=='a'&&flag==1)
                return false;
            else if(s[i]=='b'&&flag==1)
                continue;
            else
                flag=1;
        }
        return true;
    }
};
