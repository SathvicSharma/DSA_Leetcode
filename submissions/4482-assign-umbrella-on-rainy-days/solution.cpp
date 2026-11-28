class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        vector<string>ans;
        int alice_count=0,bob_count=0;
        for(int i=0;i<rain.size();i++)
        {
            if(rain[i]==0)
                ans.push_back("None");
            else
            {
                if(i==rain.size()-1)
                {
                    ans.push_back("Bob");
                    bob_count++;
                }
                else if(rain[i]==rain[i+1])
                {
                    if(bob_count<alice_count)
                    {
                        ans.push_back("Bob");
                        bob_count++;
                    }
                    else
                    {
                        ans.push_back("Alice");
                        alice_count++;
                    }
                }
                else
                {
                    ans.push_back("Bob");
                    bob_count++;
                }
            }
        }
        return ans;
    }
};
