class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_map<int,bool> isIn;
        for(int ele : banned)
            isIn[ele]=true;
        int count=0,i=1;

        while(maxSum>=0 && i<=n){
            if(!isIn[i]){
                maxSum-=i;
                count++;
            }
            i++;
        }
        if(maxSum<0)
            return count-1;
        return count;
    }
};