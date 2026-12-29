class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int gInd = 0, sInd = 0, sC = 0;

        while(gInd < g.size() && sInd < s.size()){
            if(s[sInd] >= g[gInd]){
                gInd++;
                sInd++;
                sC++;
            }else{
                sInd++;
            }
        }

        return sC;
    }
};