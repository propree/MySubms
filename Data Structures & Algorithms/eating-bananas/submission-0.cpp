class Solution {
public:
bool helper(vector<int>& piles,int mid ,int h){
    long long  req=0;
    for(int i=0;i<piles.size();i++){
        long long val=piles[i]/mid;
        if(val*mid!= piles[i]){
            val++;
        }

        
req+=(long long )val;
if(req>h)return false;
    }
if(req<=h)return true;
    return false;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        //bs on the ans
        int start=1;
        int maxi=INT_MIN;
        int n=piles.size();
        maxi=*std::max_element(piles.begin(),piles.end());
        int end=maxi;
        int ans=maxi;
if(n==h)return maxi;//no other chances


        //now i hvae to do the bs 
        while(start<=end){
            int mid=start + (end-start)/2;
            if(helper(piles,mid,h)){
ans=min(ans,mid);
end=mid-1;
            }
          else{
            start=mid+1;
          }  

        }
        return ans;
    }
};