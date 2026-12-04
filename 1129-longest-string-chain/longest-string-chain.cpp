class Solution {
public:
    bool checkPossible(string p,string q){
        int n=p.size();
        int m=q.size();
        if(n!=m-1) return false;
        int first=0;
        int second=0;


        while( second<m){
            if(first<n && p[first]==q[second]){
                first++;
                second++;
            }
            else{
                second++;
            }
        }
        if(first==n && second==m) return true;
        return false;

    }
    static bool comp(string &s1,string &s2){
        return s1.size()<s2.size();
    }
    int longestStrChain(vector<string>& words) {
        int n=words.size();
        vector<int>dp(n,1);
        sort(words.begin(),words.end(),comp);
        int maxi=0;
        for(int i=0;i<n;i++){
            for(int prev=0;prev<i;prev++){
                if(checkPossible(words[prev],words[i]) && 1+dp[prev]>dp[i]){
                    dp[i]=1+dp[prev];
                }
            }
            maxi=max(maxi,dp[i]);
        }
        return maxi;
        
    }
};