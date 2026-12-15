#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    vector<int> nums;
    int n;
    cin>>n;
    for(int i = 0; i<n; i++){
        int x;
        cin >> x;
        nums.push_back(x);
    }
    class Solution{
        public:
        vector<int> leaders(vector<int> nums){
            vector<int> ans;
            int maxRight = nums[nums.size()-1];
            ans.push_back(maxRight);
            for(int i = nums.size()-2; i>=0; i--){
                if(nums[i] > maxRight){
                    ans.push_back(nums[i]);
                    maxRight = nums[i];
                }
            }
            reverse(ans.begin(), ans.end());
            return ans;
        }
    };
    Solution obj;
    vector<int> ans = obj.leaders(nums);
    for(int i = 0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    cout << endl;
    return 0;
}