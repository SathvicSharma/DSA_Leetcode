#include <vector>
#include <stack>

using namespace std;

class Solution {
private:
    vector<bool> getComponent(int start, int n, const vector<vector<int>>& adj) {
        vector<bool> visited(n, false);
        stack<int> st;
        
        visited[start] = true;
        st.push(start);

        while (!st.empty()) {
            int curr = st.top();
            st.pop();

            for (int neighbor : adj[curr]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    st.push(neighbor);
                }
            }
        }
        return visited;
    }

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) 
    {
        vector<vector<int>> adj(n);
        vector<bool> result;
        for (const auto& req : requests) 
        {
            int u = req[0], v = req[1];
            vector<bool> compU = getComponent(u, n, adj);
            if (compU[v]) 
            {
                result.push_back(true);
                continue;
            }
            vector<bool> compV = getComponent(v, n, adj);
            bool valid = true;
            for (const auto& res : restrictions) 
            {
                int x = res[0], y = res[1];
                if ((compU[x] && compV[y]) || (compU[y] && compV[x])) {
                    valid = false;
                    break;
                }
            }
            if (valid) 
            {
                adj[u].push_back(v);
                adj[v].push_back(u);
                result.push_back(true);
            } 
            else
                result.push_back(false);
        }
        return result;
    }
};
