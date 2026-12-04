class Solution {
public:
    bool isValid(string s) {
        if(s.size()%2!=0) return false;
        stack<char> st;
        for(char c:s){
            if(c=='('||c=='{'||c=='['){
                st.push(c);
            } else{
                if(st.empty()) return false;
                char t=st.top();
                if((c==')'&&t!='(')||(c=='}'&&t!='{')||(c==']'&&t!='[')){return false;}
                st.pop();
            }
        }
        return st.empty();
    }
};
