#include<bits/stdc++.h>

using namespace std;

int main(){
    vector<int>a = {0,1,3,5};
    vector<int>b = {2,4,6,8};
    vector<int> ans;

    int p1=0, p2=0;

    while(p1!=a.size() || p2!=b.size()){
        if(a[p1] < b[p2]){
            ans.push_back(a[p1]);
            p1++;
        }
        else{
            ans.push_back(b[p2]);
            p2++;
        }
    }

    while(p1!=a.size()){
        ans.push_back(a[p1]);
        p1++;
    }

    while(p2!=b.size()){
        ans.push_back(b[p2]);
        p2++;
    }

    for(auto a: ans){
        cout<<a<<" ";
    }

    return 0;
}