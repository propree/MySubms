class Solution {
public:
//this one is for the max value;
//o(1)
int sum=0;
int maxVal(vector<int>&mp){
    sum=0;
    int maxi=INT_MIN;
    for(auto it:mp){
        maxi=max(it,maxi);
        sum+=it;
    }
    return maxi;
}
//o(1)
int uniqueChars(vector<int>&mp){
    return sum-maxVal(mp);
}
    int characterReplacement(string s, int k) {
         if(s.size()<=k)return s.size();
        vector<int>mp(26,0);
        int start=0,e=0;
        int maxLen=0;
        int maxCnt=0,unqChr=0;
        while(start<s.size()){
            int idx=s[start]-'A';
            mp[idx]++;
            start++;
            maxLen=max(maxLen,maxVal(mp)+min(k,uniqueChars(mp)));

            //now the twist 
            if(uniqueChars(mp)>k){
                //hve to shrink it 
                while(e<s.size() && uniqueChars(mp)>k){
                mp[s[e]-'A']--;
                e++;

                }
            }
            // cout<<uniqueChars(mp)<<" "<<maxVal(mp);
        }
        return maxLen;
        
    }
};

