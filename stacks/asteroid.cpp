#include<bits/stdc++.h>

using namespace std;

int main(){
    stack<int>st;
    vector<int>nums = {5,10,-5, -8, 12};

    for(int i=0; i<nums.size(); i++){
        if(nums[i]>0) st.push(nums[i]);

        else{
            while(!st.empty() && st.top()<abs(nums[i]) && st.top()>0) st.pop();
            if(!st.empty() && st.top() == abs(nums[i])) st.pop();
            else if(st.empty() || st.top()<0) st.push(nums[i]);
        }
        
    }

    vector<int>ans;
    while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
    }

    for(auto a : ans){
        cout<<a<<" ";
    }
}