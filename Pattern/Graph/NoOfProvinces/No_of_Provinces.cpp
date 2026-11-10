class Solution {
public:

void dfs(int node,vector<vector<int>>& adj,vector<int>& vis){
    vis[node]=1;
    for(auto it:adj[node]){
        if(!vis[it]){
            dfs(it,adj,vis);
        }
    }
}
    int findCircleNum(vector<vector<int>>& isConnected) {

        int n=isConnected.size();
        int m=isConnected[0].size();
        vector<vector<int>> adj(n);

        // int k=n*m;
        //  vector<int>adj[k];
         for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(isConnected[i][j]==1 && i!=j){
                   adj[j].push_back(i);
                   adj[i].push_back(j);
                }
            }
         }

          vector<int> vis(n, 0) ;
          int cnt =0;
         for(int i=0;i<n;i++){
            if(!vis[i]){
                cnt++;
                dfs(i,adj,vis);
            }
         }
   return cnt;
    }
};