class Solution {
public:
    char shift(char ch,int n){
        return (char)((int)ch+n);
    }
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i+=2)
            s[i]=shift(s[i-1],s[i]-48);
        return s;
    }
};