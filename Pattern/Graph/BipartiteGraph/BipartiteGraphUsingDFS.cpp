
class Solution {
public:
    bool dfs(int node, int V, vector<vector<int>>& graph, vector<int>& vis) {
        // vis[node] = 0;

        for (auto it : graph[node]) {
            if (vis[it] == -1) {
                vis[it] = 1 - vis[node];
              if(!dfs(it, V, graph, vis)) return false;
            } else if (vis[it] == vis[node]) {
                return false;
            }
        }
        return true;
    }

    bool isBipartite(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<int> vis(V, -1);
        for (int i = 0; i < V; i++) {
            if (vis[i] == -1) {
                if (!dfs(i, V, graph, vis) ) {
                    return false;
                }
            }
        }
        return true;
    }
};

