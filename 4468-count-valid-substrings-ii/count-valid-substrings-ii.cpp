class Solution {
public:
    long long countValidSubstrings(string s) {
        long long ans=0,j=0,a=-1,ab=-1,abc=-1,n=s.size();
        while(j<n){
            if(s[j]=='a')
                a=j;
            else if(s[j]=='b' && a!=-1)
                ab=max(a,ab);
            else if(s[j]=='c' && ab!=-1)    
                abc=ab;
            ans+=(j-abc); 
            j++;
        }
        return ans;
    }
};