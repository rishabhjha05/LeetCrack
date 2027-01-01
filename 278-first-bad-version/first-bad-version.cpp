// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(long long n) {
       long long l=0,h=n,ans=n+1;
        while(l<=h){
            long long mid=(l+h)/2;
            if(isBadVersion(mid)){
                ans=min(ans,mid);
                h=mid-1;
            }
            else
                l=mid+1;
        }
        return ans; 
    }
};