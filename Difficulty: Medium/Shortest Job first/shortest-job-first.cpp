class Solution {
  public:
    int solve(vector<int>& bt) {
        // code here
        int n = bt.size();
        if(n ==0 ){
            return 0;
        }
        
        sort(bt.begin(), bt.end());
        
        int waitingtime = 0;
        int elapsedtime = 0;
        
        
        
        for(int i= 0; i < n; i++){
            waitingtime = waitingtime + elapsedtime;
            elapsedtime = elapsedtime + bt[i];
        }
        
        return waitingtime/n ;
    }
};