class Solution {
public:
    int slidingPuzzle(vector<vector<int>>& board) {
        vector<vector<int>>adj;
        adj={{1,3},{0,2,4},{1,5},{0,4},{1,3,5},{2,4}};
        vector<int>finB;
        finB={1,2,3,4,5,0};
        set<vector<int>>st;
        queue<pair<int,pair<int,vector<int>>>>q;
        int zrPos=0;
        for(int i=0;i<2;i++){
            for(int j=0;j<3;j++){
                if(board[i][j]==0){
                    zrPos=3*i+j;
                }
            }
        }
        vector<int>boardArr;
        for(int i=0;i<2;i++){
            for(int j=0;j<3;j++){
                boardArr.push_back(board[i][j]);
            }
        }
        q.push({zrPos,{0,boardArr}});

        while(!q.empty()){
            auto top=q.front();
            q.pop();
            int curIdx=top.first;
            int len=top.second.first;
            vector<int>b=top.second.second;
            if(b==finB)return len;
            st.insert(b);

            for(auto neighIdx:adj[curIdx]){
                vector<int>newB(6,0);
                for(int i=0;i<6;i++)newB[i]=b[i];
                newB[curIdx]=b[neighIdx];
                newB[neighIdx]=0;
                if(st.find(newB)==st.end()){
                    q.push({neighIdx,{len+1,newB}});
                }
            }
            
        }
        return -1;
    }
};