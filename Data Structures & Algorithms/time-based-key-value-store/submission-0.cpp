class TimeMap {
public:
    unordered_map<string ,vector<pair<string,int>>>mp;
    int maxTime=0;
    TimeMap() {
        
    }
    string helper(vector<pair<string,int>>&values,int t){
        int start=0;
        int end=values.size()-1;
        string ans="";
        while(start<=end){
            int mid =start+(end-start)/2;
            int currTime=values[mid].second;
            if(currTime<=t ){
                ans= values[mid].first;
                 start=mid+1;
            }
            else {
                end=mid-1;
            }
            
        }
        return ans;

    }


    void set(string key, string value, int t) {
       
       if(mp.find(key)!=mp.end()){
        mp[key].push_back({value,t});
       }
    else{

mp.insert({key,vector<pair<string,int>>(1,{value,t})});
    }

    }
    
    string get(string key, int t) {
        string ans="";
        // vector<pair<string,int>>pree;
        if(mp.find(key)!=mp.end()){
            // pree=mp[key];
            //now i have to array and the timestamp like my target 
            ans=helper(mp[key],t);
        }
        return ans;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */