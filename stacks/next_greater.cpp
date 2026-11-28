#include<bits/stdc++.h>

using namespace std;

int main(){
    stack<int>st;
    vector<int>nums = {6,0,8,1,3};
    vector<int>ans = {0,0,0,0,0};

    int n = nums.size();

    for (int i=n-1; i>=0; i--){
        while(!st.empty() && st.top()<=nums[i]) st.pop();
        if(st.empty()) ans[i] = -1;
        else ans[i]=st.top();
        st.push(nums[i]);
    }

    for(auto a : ans){
        cout<<a<<" ";
    }
}