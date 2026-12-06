class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> in, out;

        // Build graph
        for(auto &p : pairs) {

            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            out[u]++;
            in[v]++;
        }

        // Find starting node
        int start = pairs[0][0];

        for(auto &p : pairs) {

            int node = p[0];

            if(out[node] - in[node] == 1) {
                start = node;
                break;
            }
        }

        // Iterative DFS (Hierholzer's Algorithm)
        vector<int> st;
        vector<int> path;

        st.push_back(start);

        while(!st.empty()) {

            int node = st.back();

            if(!adj[node].empty()) {

                int next = adj[node].back();

                adj[node].pop_back();

                st.push_back(next);
            }
            else {

                path.push_back(node);
                st.pop_back();
            }
        }

        // Reverse path
        reverse(path.begin(), path.end());

        // Build answer
        vector<vector<int>> ans;

        for(int i = 0; i < path.size() - 1; i++) {

            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};