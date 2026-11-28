#include<bits/stdc++.h>

using namespace std;

int main(){
    vector<int>a = {4,3,6,2,1,1};
    int n=6;
    int missing, repeating;

    sort(a.begin(), a.end());

    for(int i=1; i<a.size();i++){
        if(a[i] == a[i-1]) repeating = a[i];
        else if(a[i] == a[i-1]+2) missing = a[i]-1;
    }

    cout<<missing<<" "<<repeating;
}