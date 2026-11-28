#include<bits/stdc++.h>

using namespace std;

class MinStack{
    stack<pair<int,int>>st;
    public:
        void push(int ele){
            if(st.empty()) st.push({ele, ele});
            else st.push({ele, min(ele, st.top().second)});
        }

        int top(){
            return st.top().first;
        }

        int getMin(){
            return st.top().second;
        }
};

int main(){
    MinStack s;
    s.push(100);
    s.push(12);
    s.push(24);

    cout<<s.getMin();

    return 0;
}