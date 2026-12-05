class Solution {
public:
    int totalSteps(vector<int>& nums) {
        stack<pair<int,int>>stk;
        int n=nums.size();
        int cnt=0;
        int maxi=0;
        for(int i=n-1;i>=0;i--){
            cnt=0;
            while(!stk.empty() && stk.top().first<nums[i]){
                cnt++;
                cnt=max(cnt,stk.top().second);
                stk.pop();
            }
            maxi=max(maxi,cnt);
            stk.push({nums[i],cnt});
        }
        return maxi;

    }
};

//10 1 2 3 4 5 6 1 2 3
            //10 2 3 4 5 6 2 3
            //10 3 4 5 6 3
            //10 4 5 6
            //10 5 6
            //10 6
            //10 
            //(1,0)(2,0)(3,0)(4,0)(5,0)(6,3)