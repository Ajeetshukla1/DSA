class Solution {
public:
    int lcsCount(int i,int j,string &s,string &t,vector<vector<int>>&dp){
        if(j<0) return 1;
        if(i<0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        if(s[i]==t[j]){
            return dp[i][j]=lcsCount(i-1,j-1,s,t,dp)+lcsCount(i-1,j,s,t,dp); //if match either we take from s1 or move to next element in s1 for searching the same element 
        }
        return dp[i][j]=lcsCount(i-1,j,s,t,dp);//if not match then we serach for that element in s1 
    }
    int numDistinct(string s, string t) {
        int n=s.size();
        int m=t.size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        return lcsCount(n-1,m-1,s,t,dp);
        
    }
};