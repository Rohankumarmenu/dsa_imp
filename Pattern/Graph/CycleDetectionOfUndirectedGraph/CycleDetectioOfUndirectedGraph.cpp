class Solution {
  public:
  
  bool bfs(int src, vector<vector<int>> &adj, vector<int> &vis){
      vis[src]=1;
      
      queue<pair<int,int>>q;
      q.push({src,-1});
      
      while(!q.empty()){
          int node=q.front().first;
          int parent=q.front().second;
          q.pop();
          for(int it:adj[node]){
              if(!vis[it]){
                  q.push({it,node});
                  vis[it]=1;
              }else if(it!=parent){
                  return true;
              }
          }
      }
      return false;
  }
    bool isCycle(vector<vector<int>> &adj) {
      // Code here
    //   int V=adj.size();
    //   vector<int> vis(V, 0);
    // //   vector<vector<int>> adj(V);

    //   for (auto it : adj) {
    //     int u = it[0];
    //     int v = it[1];

    //     adj[u].push_back(v);
    //     adj[v].push_back(u);
    //   }

    //   for (int i = 0; i < V; i++) {
    //     if (!vis[i]) {
    //       if (bfs(i, V, adj, vis))
    //         return true;
    //     }
    //   }
    //   return false;
    // }
    
    int V = adj.size(); 

         vector<int> vis(V, 0);

         for (int i = 0; i < V; i++) {
           if (!vis[i]) {
             if (bfs(i, adj, vis)) 
               return true;
           }
         }
         return false;
    }
};