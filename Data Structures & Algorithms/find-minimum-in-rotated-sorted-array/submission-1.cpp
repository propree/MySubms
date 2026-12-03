class Solution {
public:
    int findMin(vector<int> &nums) {
        //its easy; 
        int n=nums.size();
        int s=0;
        int e=n-1;

        int ans=INT_MAX;
         while(s<=e){
int mid=s+(e-s)/2;
if(nums[mid]>nums[e]){
    //its not sorted
    s=mid+1;
}
else{
    //i have my ans
    ans=min(nums[mid],ans);
    e=mid-1;
}
        }
        return ans;
    }
};
