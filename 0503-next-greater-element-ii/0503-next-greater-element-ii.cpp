class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& s) {
        stack<int> st;
      vector<int> ans(s.size());
      for (int i = 2*s.size()-1; i >=0; i--) {
        while(!st.empty() && st.top()<=s[i%s.size()]){
            st.pop();
        }
        if(i<s.size()){
            ans[i]=st.empty()?-1:st.top();   
        }
        st.push(s[i%s.size()]);
      }
      return ans;
      }
};