class Solution {
    void f(set<vector<int>>&st, vector<int>&temp, vector<int>&nums,int idx){
        if(idx==nums.size()){
            //sort(temp.begin(),temp.end());
            st.insert(temp);
            return;
        }
        temp.push_back(nums[idx]);
        f(st,temp,nums,idx+1);
        temp.pop_back();

        f(st,temp,nums,idx+1);
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>temp;
        set<vector<int>>st;
        f(st,temp,nums,0);
        vector<vector<int>>ans;
        for(auto vec:st){
            ans.push_back(vec);
        }
        return ans;
    }
};