class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int max_size=0,i;
        int left=0;
        unordered_map<char,int>mp;
        for(i=0;i<s.size();i++)
        {
            if(mp.find(s[i])!=mp.end()&&mp[s[i]]>=left)
                left=mp[s[i]]+1;
            mp[s[i]]=i;
            max_size=max(max_size,i-left+1);

        }
        return max_size;
    }
};
