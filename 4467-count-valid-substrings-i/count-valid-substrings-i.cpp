class Solution {
public:
    long long countValidSubstrings(string s) {
        long long ans=0,n=s.size(),i=0;
        if(n<=2)
            return n*(n+1)/2;
        for(int j=2;j<n;j++){
            if(s[j]=='c'&& s[j-1]=='b' && s[j-2]=='a')
                ans+=((j-i)*(j-i+1))/2-1,i=j-1;
        }
        ans+=(((n-i)*(n-i+1))/2);
        return ans;
    }
};