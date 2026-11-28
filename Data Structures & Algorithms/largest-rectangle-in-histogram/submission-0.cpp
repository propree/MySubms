class Solution {
public:
    int largestRectangleArea(vector<int>& h) {
        //thi s is ; forward just need to make two diff arrays 
        int n=h.size();
        vector<int>left;
        vector<int>right;

        stack<pair<int,int>>leftSt;
        stack<pair<int,int>>rightSt;
        //this is for the left one 
        leftSt.push({-1,INT_MIN}); //idx,val
        for(int i =0;i<n;i++){
            int curr=h[i];

            //tow cases are there
        
            while(curr<=leftSt.top().second){
                leftSt.pop();
            }
            left.push_back(leftSt.top().first);
            leftSt.push({i,h[i]});

        }

        //now for the right part 
        rightSt.push({n,INT_MIN});
        for(int i=n-1;i>=0;i--){
            
            while(h[i]<=rightSt.top().second){
                rightSt.pop();
            }
            //now insert the values
            right.push_back(rightSt.top().first);
            rightSt.push({i,h[i]});
        } 
reverse(right.begin(),right.end());
int ans=INT_MIN;
        for(int i=0;i<n;i++){
            ans=max(ans,(right[i]-left[i]-1)*h[i]);
        }
        return ans;
    }
};
