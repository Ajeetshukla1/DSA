class Solution {
public:
    int fn(int i,int j,string &s1,string &s2,vector<vector<int>>&dp){
        if(i<0) return 1+j; //s1 get exhausted so insert rest of the element of s2 that's why 1+j insert opoeration
        if(j<0) return 1+i; //s2 get exhaused so delete the rest of the element of s1 to make s1 to s2
        if(dp[i][j]!=-1) return dp[i][j];
        if(s1[i]==s2[j]) return dp[i][j]=0+fn(i-1,j-1,s1,s2,dp);
        int ins=1+fn(i,j-1,s1,s2,dp);
        int del=1+fn(i-1,j,s1,s2,dp);
        int rep=1+fn(i-1,j-1,s1,s2,dp);
        return dp[i][j]=min({ins,del,rep});
    }
    int minDistance(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        return fn(n-1,m-1,word1,word2,dp);
        
    }
};