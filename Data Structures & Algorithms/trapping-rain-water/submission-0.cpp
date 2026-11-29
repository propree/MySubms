class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        if(n<3)return 0;
        //just find the  prefix sum and one suffix sum array for this question
        vector<int>prefix(n);
        vector<int>suffix(n);

        //this one is  prefix sum 
        for(int i=0;i<n;i++){
            if(i==0){
                prefix[i]=height[i];
            }else{
            prefix[i]=max(height[i],prefix[i-1]);}
        }
        //now the turn is for suffix sum
        for(int i=n-1;i>0;i--){
            if(i==n-1){
                suffix[i]=height[i];
            }
            else{
                suffix[i]=max(height[i],suffix[i+1]);
            }
        }     
        int total=0;
        //now the main work will begin
        for(int i=0;i<n;i++){
            int rightmax=suffix[i];
            int leftmax=prefix[i];
            if(height[i]<leftmax&&height[i]<rightmax){
                total+=min(leftmax,rightmax)-height[i];
            }
        }   

        return total;
    }
};