class Solution {
public:
int lcs(string &text1,string &text2,int ind1,int ind2,vector<vector<int>>&dp){
        if(ind1<0 || ind2<0) return 0; 
        if(dp[ind1][ind2]!=-1) return dp[ind1][ind2];
        if(text1[ind1]==text2[ind2]) return 1+lcs(text1,text2,ind1-1,ind2-1,dp); 
        return dp[ind1][ind2]=max(lcs(text1,text2,ind1-1,ind2,dp),lcs(text1,text2,ind1,ind2-1,dp));
    
    }
    int minInsertions(string s) {
        int n=s.size();
        string r=s;
        reverse(s.begin(),s.end());
        vector<vector<int>>dp(n,vector<int>(n,-1));
        int ans= lcs(s,r,n-1,n-1,dp); //of palindrome after min deletion of elements in string 
        // we need to insert as same element that is required to delete to make a string palindrome
       
        return n-ans;// minInsertion will be same as 

        
    }
};