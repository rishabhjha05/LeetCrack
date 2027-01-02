class Solution {
public:

    int maxProduct(vector<int>& vec) {
        int n=vec.size(),i=1,ans=INT_MIN;
        bool zero=false;
        vector<int> pre(n,1),suf(n,1);
        pre[0]=vec[0];
        if(pre[0]==0)
            pre[0]=1;
        suf[n-1]=vec[n-1];
        if(suf[n-1]==0)
            suf[n-1]=1;
        while(i<n){
            if(vec[i]==0)
                pre[i]=1;
            else 
                pre[i]=pre[i-1]*vec[i];
            i++;
        }
        i=n-2;
        while(i>=0){
            if(vec[i]==0)
                suf[i]=1;
            else
                suf[i]=suf[i+1]*vec[i];
            i--;
        }
        i=0;
        for(int ele : pre)
            cout<<ele<<" ";
        cout<<endl;
        for(int ele : suf)
            cout<<ele<<" ";

        while(i<n){
            if(!zero && vec[i]==0)
                zero=true;
            if(vec[i]!=0)
                ans=max(max(pre[i],suf[i]),ans);
            i++;
        }
        if(ans<0 && zero)
            return 0;
        return ans;
    }
};