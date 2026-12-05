class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char> st;
        for(int i=0; i<n; i++){
            if(st.empty()){
                st.push(s[i]);
            }
            else{
                char top = st.top();
                if(s[i] == 'a'){
                    if(top == 'z' || top == 'b'){
                        st.pop();
                    }
                    else{
                        st.push(s[i]);
                    }
                }
                else if(s[i] == 'z'){
                    if(top == 'a' || top == 'y'){
                        st.pop();
                    }
                    else{
                        st.push(s[i]);
                    }
                }
                else{
                    if(s[i] == top+1 || s[i] == top-1){
                        st.pop();
                    }
                    else{
                        st.push(s[i]);
                    }
                }
            }
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};