class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
       int bob=0,alice=0,n=rain.size();
       vector<string> ans;
       for(int i=0;i<n;i++){
            bool an=((i<n-1)? (rain[i]==rain[i+1] && rain[i]==1):0),bn=(rain[i]==1);
            if(an && bn){
                if(bob<alice){
                    bob++;
                    ans.push_back("Bob");
                }
                else{
                    alice++;
                    ans.push_back("Alice");
                }
            }
            else if(an){
                alice++;
                ans.push_back("Alice");
            }
            else if(bn){
                bob++;
                ans.push_back("Bob");
            }
            else
                ans.push_back("None");
       } 
       return ans;
    }
};