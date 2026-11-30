class Solution {
    public:
    void helper(string& s, vector<string>& ans, string x, int ind){
        if(ind == s.size()){
            ans.push_back(x);
            return;
        }
        if(isdigit(s[ind])){
            x+=s[ind];
            helper(s,ans,x,ind+1);
        }
        else{
            x+=tolower(s[ind]);
            helper(s,ans,x,ind+1);
            x.pop_back();
            x+=toupper(s[ind]);
            helper(s,ans,x,ind+1);

        }
    }

public:
    vector<string> letterCasePermutation(string s) {
        vector<string>ans;
        helper(s,ans,"",0);
        return ans;  
    }
};