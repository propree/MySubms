class Solution {
public:
    int maxArea(vector<int>& heights) {
int maxi=INT_MIN;
int left=0;
int right=heights.size()-1;
while(left<right){
     maxi=max(maxi,(right-left)*min(heights[right],heights[left]));
    if(heights[left]<=heights[right]){
        left++;
    }
    else{
        right--;
    }
}
return maxi;

    }
};
