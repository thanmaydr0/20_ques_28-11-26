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

vector<int> prevgreater(vector<int>nums){
    stack<pair<int, int>>st;

    int n = nums.size();
    int ans[n];

    for (int i=0; i<n; i++){
        while(!st.empty() && st.top().first<=nums[i]) st.pop();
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

vector<int> nextgreater(vector<int>nums){
    stack<pair<int, int>>st;

    int n = nums.size();
    int ans[n];

    for (int i=n-1; i>=0; i--){
        while(!st.empty() && st.top().first<=nums[i]) st.pop();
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



int main(){
    int min_total = 0, max_total = 0;

    vector<int>nums = {3,1,2,4};

    vector<int>ps = prevsmaller(nums);
    vector<int>ns = nextsmaller(nums);
    vector<int>ng = nextgreater(nums);
    vector<int>pg = prevgreater(nums);

    for(int i=0; i<nums.size(); i++){
        int left_min = i - ps[i];
        int right_min = ns[i] - i;
        int left_max = i - pg[i];
        int right_max = ng[i] - i;
        min_total += (right_min*left_min*nums[i]);
        max_total += (right_max*left_max*nums[i]);
    }

    cout<<max_total-min_total;


    return 0;
}