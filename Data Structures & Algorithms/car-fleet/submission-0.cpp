class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        //nothing just pure math 
        ////first i need to find how far they are from their target  and time to reach their 
        int n=speed.size();
        // vector<int>time(n,0);
        unordered_set<int>st;
        for(int i=0;i<n;i++){
            int dist=(target-position[i]);
            int t=dist/speed[i];
            if(t*speed[i]!=dist)t++;
            // time[i]=t;
            // cout<<time[i]<<" ";
            st.insert(t);
        }
        //now just find time 
return st.size();
    }
};
