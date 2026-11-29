class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r=matrix.size();
        int c=matrix[0].size();
        int l=0,h=r*c-1;
        while(l<=h){
int mid=l+(h-l)/2;
int rmid=mid/c; //how many full size rows are there 
int cmid=mid%c;  //modulo - exact elems
int val=matrix[rmid][cmid];
if(val==target)return true;
else if(val>target){

    
    h=mid-1;
}else{
  l=mid+1;
}

        }

return false;    }
};
