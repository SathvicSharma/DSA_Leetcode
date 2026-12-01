class Solution {
public:
    int characterReplacement(string s, int k) {
        int max_size=0,max_freq=0,left=0;
        vector<int>freq(26,0);
        for(int i=0;i<s.size();i++)
        {
            freq[s[i]-'A']++;
            max_freq=max(max_freq,freq[s[i]-'A']);
            while(i-left+1-max_freq>k)
            {
                freq[s[left]-'A']--;
                left++;
            }
            max_size=max(max_size,i-left+1);
        }
        return max_size;
    }
};
