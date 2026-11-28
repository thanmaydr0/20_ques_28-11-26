#include<bits/stdc++.h>

using namespace std;

vector<int> nextsmaller(vector<int>nums){
    stack<pair<int, int>>st;

    int n = nums.size();
    int ans[n];

    for (int i=n-1; i>=0; i--){
        while(!st.empty() && st.top().first>=nums[i]) st.pop();
        if(st.empty()) ans[i] = n;
        else ans[i]=st.top().second;
        st.push({nums[i],i});
    }

    vector<int>temp;
    for(auto a: ans){
        temp.push_back(a);
    }

    return temp;
}


vector<int> prevsmaller(vector<int>nums){
    stack<pair<int, int>>st;

    int n = nums.size();
    int ans[n];

    for (int i=0; i<n; i++){
        while(!st.empty() && st.top().first>=nums[i]) st.pop();
        if(st.empty()) ans[i] = -1;
        else ans[i]=st.top().second;
        st.push({nums[i],i});
    }

    vector<int>temp;
    for(auto a: ans){
        temp.push_back(a);
    }

    return temp;
}

int main(){
    int total = 0;

    vector<int>nums = {3,1,2,4};

    vector<int>ps = prevsmaller(nums);
    vector<int>ns = nextsmaller(nums);

    for(int i=0; i<nums.size(); i++){
        int left = i - ps[i];
        int right = ns[i] - i;
        total += (right*left*nums[i]);
    }

    cout<<total;

    return 0;
}
    
