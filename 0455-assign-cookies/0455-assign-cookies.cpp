class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int lg = 0, ls =0, satisfied = 0;

        while(lg <  g.size() && ls < s.size()){
            if(s[ls] >= g[lg]){
                ls++;
                lg++;
                satisfied++;
            }else{
                ls++;
            }
        }

        return satisfied;
    }
};