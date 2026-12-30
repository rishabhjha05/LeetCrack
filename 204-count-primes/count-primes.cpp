class Solution {
public:
    int countPrimes(int n) {
        int count=0;
        vector<int> prime(n+1,1);
        for(int i=2;i*i<=n;i++)
            if(prime[i]==1)
                for(long long j=(long long)i*(long long)i;j<n;j+=i)
                    prime[j]=0;
        for(int i=2;i<n;i++)
            if(prime[i]==1)
                count++;
        return count;
    }
};