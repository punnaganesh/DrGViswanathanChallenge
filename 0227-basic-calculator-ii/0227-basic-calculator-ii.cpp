class Solution {
public:
    int calculate(string s) {
        vector<int>st;
        int num =0;
        char op = '+';
        for(int i=0; i<=s.size(); i++){
            char ch = (i== s.size())? '+': s[i];
            if(isdigit(ch)){
                num = num*10+(ch- '0');
            }
            else if (ch != ' '){
                if(op=='+') st.push_back(num);
                else if (op=='-') st.push_back(-num);
                else if (op=='*'){
                    int top = st.back();
                    st.pop_back();
                    st.push_back(top * num);
                }
                else if (op=='/') {
                    int top = st.back();
                    st.pop_back();
                    st.push_back(top / num);
                }
                op = ch;
                num=0;
            }
        }
        int ans=0;
        for(int x : st){
            ans+= x;
        }
        return ans;
    }
};