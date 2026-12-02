class Solution {
  public:
    void dfs(int node, vector<int> &vis, stack<int> &st,
             vector<vector<int>> &adj) {
      vis[node] = 1;
      for (auto it : adj[node]) {
        if (!vis[it]) {
          dfs(it, vis, st, adj);
        }
      }
      st.push(node);
      
    }

    vector<int> topoSort(vector<vector<int>> &adj) {
      // code here
      stack<int> st;
      vector<int>ans;
      int V = adj.size();
      vector<int> vis(V, 0);
      for (int i = 0; i < V; i++) {
        if (!vis[i]) {
          dfs(i, vis, st, adj);
        }
      }

      while (!st.empty()) {
          ans.push_back(st.top());
          st.pop();
      }
      return ans;
    }
};