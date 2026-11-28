#include<bits/stdc++.h>

using namespace std;

int main(){
    int total = 0;
    vector<int>h = {1,0,2,1,0,1,3,2,1,2};

    int n = h.size();

    int leftmax[n];
    int rightmax[n];

    leftmax[0] = h[0];
    rightmax[0] = h[n-1];

    for(int i=1; i<n; i++){
        leftmax[i] = max(leftmax[i-1], h[i]);
    }

    for(int i=n-2; i>=0; i--){
        rightmax[i] = max(rightmax[i+1], h[i]);
    }


    for(int i=0; i<n; i++){
        if(h[i]<leftmax[i] && h[i]<rightmax[i]){
            total += min(leftmax[i], rightmax[i]) - h[i];
        }
    }

    cout<<total;
}