#include<bits/stdc++.h>

using namespace std;


int priority(char ch){
    if(ch=='^') return 3;
    else if(ch=='*' || ch=='/') return 2;
    else if(ch=='-' || ch=='+') return 1;
    else return -1;
}

bool isalnum(char ch){
    if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z') || (ch>='0' && ch<='9')) return true;
    return false;
}

int main(){
    int i=0;
    stack<char>st;
    string ans = "";
    string s = "a+b*(c^d-e)";

    while(i<s.length()){
        if(isalnum(s[i])) ans+=s[i];
        else if(s[i] == '(') st.push(s[i]);
        else if(s[i] == ')'){
            while(!st.empty() && st.top()!='('){
                ans+=st.top();
                st.pop();
            }
        }

        else{
            while(!st.empty() && priority(s[i]) <= priority(st.top())){
                ans+=st.top();
                st.pop();
            }
            st.push(s[i]);
        }
        i++;
        
    }

    while(!st.empty()){
        ans+=st.top();
        st.pop();
    }

    cout<<ans;

    return 0;
}