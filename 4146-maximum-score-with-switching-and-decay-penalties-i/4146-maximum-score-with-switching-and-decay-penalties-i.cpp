#define ll long long
class Solution {
public:
    int n;
    ll dp[1005][3][1005];
    ll f(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay, int i, int pre, int st){
        if(n<=i) return 0;
        if(dp[i][pre][st]!=-1) return dp[i][pre][st];
        ll res = LLONG_MIN;

        for(int j=0;j<3;j++){
            int pen = 0;
            if(pre==j){
                pen = decay[j] * (st+1);

                res = max(res, events[i][j] + f(events, transitionCost, decay, i+1, j, st+1)-pen);
            }
            else{
                pen = transitionCost[pre][j];
                res = max(res, events[i][j] + f(events, transitionCost, decay, i+1, j, 0)-pen);
            }

            
        }
        return dp[i][pre][st] = res;
    }
    
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        n = events.size();
        memset(dp, -1, sizeof(dp));
        ll ans = LLONG_MIN;
        for(int i=0;i<3;i++){
            ans = max(ans, events[0][i] + f(events, transitionCost, decay, 1, i, 0));
        }
        return ans;
    }
};