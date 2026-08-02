#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> nums;
    int n;
    cin >> n;
    for(int i = 0; i<n; i++){
        int x;
        cin >> x;
        nums.push_back(x);
    }
vector<int> ls;
        for(int i = 0; i<nums.size(); i++){
            if(ls.size() == 0 || ls[0] != nums[i]){
                 int cnt = 0;
                for(int j = 0; j<nums.size(); j++){
                    if(nums[j] == nums[i]){
                        cnt++;
                    }
                }
                    if(cnt > nums.size()/3){
                        ls.push_back(nums[i]);
                    }
                }
                if(ls.size() == 2){ 
                    break;
                }
        }
        for(int i = 0; i<ls.size(); i++){
            cout<<ls[i]<<" ";
        }
        cout << endl;
        return 0;
    }