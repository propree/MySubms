class Solution {
public:
//this one is for the max value;
int sum=0;
//o(1)
int maxVal(vector<char>&mp){
    int maxi=INT_MIN;
    for(auto it:mp){
        maxi=max(it,maxi);
        sum+=it;
    }
    return maxi;
}
//o(1)
int uniqueChars(vector<char>&mp){
    return sum-maxi;
}
    string resultingString(string s) {
        if(s.size()<=k)return s
        vector<char>mp(26,0);
        int s=0,e=0;
        int maxLen=0;
        int maxCnt=0,unqChr=0;
        while(s<=e){

        }
    }
};