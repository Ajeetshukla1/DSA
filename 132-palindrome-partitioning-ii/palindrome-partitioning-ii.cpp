class Solution {
public:
    bool check(int i,int j,string &s){
        while(i<j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    int fn(int i,string &s, vector<int>&dp){
        if(i==s.size()){
            
            return 0;
        }
        if(dp[i]!=-1) return dp[i];
        int mini=INT_MAX;
        for(int j=i;j<s.size();j++){
            if(check(i,j,s)){
               
                mini=min(mini,1+fn(j+1,s,dp));
               
            }
            
           


        }
        return dp[i]=mini;

    }
    int minCut(string s) {
        int n=s.size();
        vector<int>dp(n,-1);
        return fn(0,s,dp)-1;

        
    }
};