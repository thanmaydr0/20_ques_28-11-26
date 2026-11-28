#include<bits/stdc++.h>

using namespace std;

int main(){
    vector<int> nums = {3,2,-1,4,-6,3,-2,6};

    int pre = 1;
    int suf = 1;

    int maxi = INT_MIN;

    for(int i=0; i<nums.size(); i++){

        if(pre == 0) pre =1;
        if(suf == 0) suf =1;

        pre*=nums[i];
        suf*=nums[nums.size()-i-1];

        maxi = max(maxi, max(pre, suf));
    }

    cout<<maxi;
}