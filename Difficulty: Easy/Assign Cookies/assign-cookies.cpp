class Solution {
  public:
    int maxChildren(vector<int> &greed, vector<int> &cookie) {
        // code here
        
        int n = greed.size();
        int m = cookie.size();
        
        sort(greed.begin(), greed.end());
        sort(cookie.begin(), cookie.end());
        
        int greedIndex = 0, cookieIndex = 0, satisfiedChildren = 0;
        
        while(greedIndex < n && cookieIndex <m){
            if(cookie[cookieIndex] >= greed[greedIndex]){
                greedIndex++;
                cookieIndex++;
                satisfiedChildren++;
            }else{
                cookieIndex++;
            }
        }
        
        return satisfiedChildren;
        
    }
};