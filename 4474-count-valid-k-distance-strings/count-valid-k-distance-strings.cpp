class Solution {
public:
    int countValidStrings(int n, int k) {
        // vector<int> m(n,0);
        // for(int i=0;i<k;i++)
        //     m[i]=26;
        // for(int i=k;i<n;i++)
        //     m[i]=m[i-k]-1;
        // int ans=1;
        int mod=1e9+7;
        // for(int ele : m){
        //     cout<<ele<<" ";
        //     ans*=ele;
        //     ans%=mod;}
        // return ans;
        long long ans=1;
        for(int i=0;i<k;i++){
            ans%=mod;
            ans*=26;
        }
        for(int i=k;i<n;i++){
            ans%=mod;
            ans*=25;
        }
        return ans%mod;
    }
};