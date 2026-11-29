class Solution {
  public:
  bool dfs(vector<vector<int>>& adj,vector<int> &vis,int node,int parent){
      
      vis[node]=1;
    //   int node=src;
      
    //   if(!vis[node]){
    //       vis[node]=1;
    //       dfs(adj,V,node);
    //   }
    
    for(auto it:adj[node]){
        if(!vis[it]){
            // vis[it]=1;
           if(dfs(adj,vis,it,node)){
               return true;
           } 
        }else if(it!=parent){
            return true;
        }
    }
    return false;
  }
    bool isCycle(vector<vector<int>>& adj){
        // Code here
        int V = adj.size();
        vector<int> vis(V, 0);
        
        for(int i=0;i<V;i++){
            if(!vis[i]){
               if(dfs(adj,vis,i,-1)==true) {
                   return true;
               }
            }
        }
        return false;
    }
};