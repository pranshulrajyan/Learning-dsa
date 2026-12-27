//memoization (top-down) approach
#include<iostream>
#include<vector>
using namespace std;
int f(int n, vector<int>& dp) {
    if(n <= 1) return n;
    if(dp[n] != -1) return dp[n];
    dp[n] = f(n-1, dp) + f(n-2, dp);
    return dp[n];
}
int main() {
    int n;
    cin >> n;
    vector<int> dp(n+1, -1);
    cout << f(n, dp) << endl;
    return 0;
}
//time complexity: O(n)
//space complexity: O(n)(recursion stack space) + O(n)(dp array space) = O(n)

//tabulation (bottom-up) approach
int f(int n, vector<int>& dp){
    dp[0] = 0;
    dp[1] = 1;
    for(int i=2; i<=n; i++){
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
}
int main(){
    int n;
    cin >> n;
    vector<int> dp(n+1, -1);
    cout << f(n, dp) << endl;
    return 0;
}
//time complexity: O(n)
//space complexity: O(n)(dp array space); recursion stack space is eliminated in tabulation approach

//space optimization approach
int f(int n){
    if(n<=1) return n;
    int prev2 = 0;
    int prev1 = 1;
    for(int i = 2; i<=n; i++){
        int curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}