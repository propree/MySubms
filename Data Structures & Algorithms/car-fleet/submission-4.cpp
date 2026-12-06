class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        //nothing just pure math 
        ////first i need to find how far they are from their target  and time to reach their 
        int n=speed.size();

        // i need to sort them with dist and speed

        vector<pair<int,int>>distspeed(n,{0,0});
        
        for(int i=0;i<n;i++){
            int dist=(target-position[i]);
            
distspeed[i]={dist,speed[i]};
// cout<<distspeed[i].first<<","<<distspeed[i].second<<endl;
        }
        sort(distspeed.begin(),distspeed.end(),[](const pair<int,int>& a, const pair<int,int>&b){
return a.first<b.first;
        });
        vector<int>time(n,0);
        for(int i=0;i<n;i++){
// cout<<distspeed[i].first<<","<<distspeed[i].second<<endl;
int t=distspeed[i].first/distspeed[i].second;
// cout<<t<<" ";
if(t*distspeed[i].second!=distspeed[i].first)t++;
             time[i]=t;
            cout<<time[i]<<" ";
        }
        int ans=0;
        int curr=time[0];
        int maxi=INT_MIN;
for(int i=0;i<n;i++)
{
    if(time[i]>maxi){
maxi=time[i];
ans++;
    }


}
        
           
return ans==0?1:ans;
    }
};
