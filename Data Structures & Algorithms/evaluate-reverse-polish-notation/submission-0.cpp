class Solution {
public:
    int evalRPN(vector<string>& t) {
        // ok i need to stack of size 2
         stack<int>st;
         for(int i=0;i<t.size();i++){
            if(st.size()<2)
            st.push(stoi(t[i]));
         
         else{
            int second=st.top();
            st.pop();
            int first=st.top();
            st.pop();
         if(t[i]=="+")st.push(first+second);
         if(t[i]=="*")st.push(first*second);   
         if(t[i]=="-")st.push(first-second);
         if(t[i]=="/")st.push(first/second);
            
         
         }
         }
         return st.top();
    }
};
