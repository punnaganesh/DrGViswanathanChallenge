class Solution {
    public:
    void helper(vector<vector<int>>& res, vector<int>& ans, int pos,int k, int n){
        if(ans.size()==k){
            res.push_back(ans);
            return;
        }


        for(int i=pos;i<=n;i++){
            ans.push_back(i);
           
            helper(res,ans,i+1,k,n);
            ans.pop_back();

        }
    }
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>>res;
        vector<int>ans;
        helper(res,ans,1,k,n);
        return res;
        
    }
};