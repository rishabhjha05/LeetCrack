class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n=shifts.size();

        for(int i=n-2;i>=0;i--)
            shifts[i]+=shifts[i+1]%26;
        for(int ele : shifts)
            cout<<ele<<" ";
        for(int i=0;i<n;i++){
            if((int)s[i]+shifts[i]%26>122)
                s[i]='a'+(int)s[i]+shifts[i]%26-123;
            else
            s[i]=(char)((int)s[i]+(shifts[i]%26)); 
        }
        return s;
    }
};