#include<bits/stdc++.h>

using namespace std;

int main(){
    stack<char>st;
    string p = "({[]})";

    for(int i=0; i<p.length(); i++){
        if(p[i] == '(' || p[i] == '{' || p[i] == '[') st.push(p[i]);

        else{
            if(st.empty()){ cout<<"False";
            return -1;}

            char ch = st.top();
            st.pop();

            if(p[i]==')' && ch=='(' || p[i]==']' && ch=='[' || p[i]=='}' && ch=='{') continue;

            else{
                cout<<"False";
                return -1;
            }
        }
    }

    cout<<st.empty();
    return 0;
}