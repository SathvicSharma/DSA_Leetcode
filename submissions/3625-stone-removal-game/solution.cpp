class Solution {
public:
    bool canAliceWin(int n) {
        int k=10;
        int flag=1;

        while(n>=k)
        {
            n-=k;
            k--;
            flag=1-flag;
        }
        return 1-flag;
    }
};
