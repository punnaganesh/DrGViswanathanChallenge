class Solution {
    public:
    void helper(vector<int>& nums, vector<vector<int>>& res, vector<int>& ans, vector<bool>& used){

        if(ans.size()==nums.size()){
            res.push_back(ans);
            return;
        }
       for(int i=0;i<nums.size();i++){
        if(used[i]) continue;
        used[i]= true;
        ans.push_back(nums[i]);
        helper(nums,res,ans, used);
        ans.pop_back();
        used[i] = false;
       }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>res;
        vector<int>ans;
        vector<bool> used(nums.size(), false);
        helper(nums,res,ans, used);
        return res;
    }
};