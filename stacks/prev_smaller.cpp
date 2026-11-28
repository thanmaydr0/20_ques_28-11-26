#include<bits/stdc++.h>

using namespace std;

int main(){
    stack<int>st;

    vector<int> nums = {4,5,2,10,8};
    int ans[nums.size()];

    for(int i=0; i<nums.size(); i++){
        while(!st.empty() && st.top()>=nums[i]) st.pop();
        if(st.empty()) ans[i] = -1;
        else ans[i] = st.top();
        st.push(nums[i]);
    }

    for(auto a: ans){
        cout<<a<<" ";
    }

    return 0;
}