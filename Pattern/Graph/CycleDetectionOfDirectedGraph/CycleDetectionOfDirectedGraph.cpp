
class Solution {
  public:
  
  
  bool dfs(int node,vector<int>&vis,vector<int>&pathVis,vector<vector<int>>& adj){
      vis[node]=1;
      pathVis[node]=1;
      for(auto it:adj[node]){
          if(!vis[it]){
              //node is not visited
              if(dfs(it,vis,pathVis,adj)==true){
                  return true;
              }
          }
           else if(pathVis[it]){
                  return true;
        }
      }
          pathVis[node]=0;
          return false;
      
  }
    bool isCyclic(vector<vector<int>>& adj){
        // code here
        int V=adj.size();
        vector<int>vis(V,0);
        vector<int>pathVis(V,0);
        
        for(int i=0;i<V;i++){
            if(!vis[i]){
                if(dfs(i,vis,pathVis,adj)==true){
                    return true;
                }
            }
        }
        
    }
};