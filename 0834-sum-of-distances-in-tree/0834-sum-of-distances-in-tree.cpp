class Solution {
    void dfs2(vector<int>&ans, vector<int>&subNodes, vector<vector<int>>&adj, int n, int curNode, int par){
       if(par==-1){
          ans[curNode]=ans[0];
       }
       else{
        ans[curNode]=ans[par]-subNodes[curNode]+(n-subNodes[curNode]);
       }
       for(int neigh:adj[curNode]){
           if(par!=neigh)
           dfs2(ans,subNodes,adj,n,neigh,curNode);
       }
       return ;
    }

    pair<int,int> dfs1( vector<int>&subNodes, vector<vector<int>>&adj, int n, int curNode, int par){
        int totalChild=0;
        int dis=0;
        for(int neigh:adj[curNode]){
          if(par!=neigh){
            pair<int,int> pr=dfs1(subNodes, adj, n, neigh,curNode);
            totalChild+=pr.second;
            dis+=pr.first+subNodes[neigh];
          }
        }
        subNodes[curNode]=totalChild+1;
        return {dis,totalChild+1};
    }
public:
    vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        for(int i=0;i<n-1;i++){
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int>ans(n,0);
        vector<int>subNodes(n,0);
        ans[0]=dfs1(subNodes, adj,n, 0,0).first;
        dfs2(ans,subNodes,adj,n,0,-1);
        return ans;
    }
};