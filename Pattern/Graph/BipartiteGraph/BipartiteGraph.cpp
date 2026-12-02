class Solution {
  public:
  
  
  bool bfs(int node,int V,vector<vector<int>> &adj,vector<int>&vis){
      queue<int>q;
       
        q.push(node);
        vis[node]=0;
        while(!q.empty()){
            int  node=q.front();
            q.pop();
         
            
            for(auto it:adj[node]){
                if(vis[it]==-1){
                    vis[it]=1-vis[node];
                     q.push(it);
                }else if(vis[it]==vis[node]){
                    return false;
                   
                }
            }
        }
        return true;
  }
    bool isBipartite(vector<vector<int>> &adj) {
        // code here
        int V=adj.size();
        vector<int>vis(V,-1);
        for(int i=0;i<V;i++){
            if(vis[i]==-1){
                if(bfs(i,V,adj,vis)==false){
                    return false;
                }
            }
        }
        return true;;
    }
};