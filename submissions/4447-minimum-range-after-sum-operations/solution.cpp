class Solution {
public:
    int minRange(int a, int b, int c) {
        vector<int>values={a,b,c};
        sort(values.begin(),values.end());
        while(values[0]+values[1]<values[2])
        {
            values[2]=values[0]+values[1];
            sort(values.begin(),values.end());
        }
        return values[2]-values[0];
    }
};
