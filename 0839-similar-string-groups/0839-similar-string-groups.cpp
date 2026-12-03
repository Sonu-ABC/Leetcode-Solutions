class Solution {
    void dfs(int idx, vector<string>&strs, vector<int>&vis){
        vis[idx]=1;
        int n=strs.size();
        for(int i=0;i<n;i++){
            if(!vis[i] && is_Sim(i,idx,strs)){
                dfs(i,strs,vis);
            }
        }
        return ;
    }
    bool is_Sim(int idx1,int idx2, vector<string>&strs){
        
        string str1=strs[idx1];
        string str2=strs[idx2];
        int n=str1.size();
        int m=str2.size();
        int ptr1=0;
        int ptr2=0;
        int cnt=0;
        while(ptr1<n && ptr2<m){
          if(str1[ptr1]!=str2[ptr2]){
            cnt++;
          }
          ptr1++;ptr2++;
        }
        if(cnt>2)return false;
        return true;
    }
public:
    int numSimilarGroups(vector<string>& strs) {
        int grp=0;
        int n=strs.size();
        vector<int>vis(n,0);

        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i,strs,vis);
                grp++;
            }
        }
        return grp;
    }
};