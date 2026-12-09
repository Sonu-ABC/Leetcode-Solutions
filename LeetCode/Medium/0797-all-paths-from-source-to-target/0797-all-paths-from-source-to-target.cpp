class Solution {
    void fun(vector<int>&path, vector<vector<int>>&ans, vector<vector<int>>&graph,int node, int target){
        if(node==target){
            path.push_back(target);
            ans.push_back(path);
            path.pop_back();
            return;
        }
        path.push_back(node);
        for(int neigh:graph[node]){
            fun(path,ans,graph, neigh, target);
        }
        path.pop_back();
        return;
    }
public:
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        
        int n=graph.size();
        vector<int>path;
        vector<vector<int>>ans;
        fun(path, ans, graph,0, n-1);
        return ans;
    }
};