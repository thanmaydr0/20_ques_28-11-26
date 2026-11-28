#include<bits/stdc++.h>
#include<string>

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

string rev(string s){
    int n = s.length();
    for(int i=0; i<n/2; i++){
        char temp = s[i];
        s[i] = s[n-i-1];
        s[n-i-1] = temp;
    }

    for(int i=0; i<n; i++){
        if(s[i] == ')') s[i]='(';
        else if(s[i] == '(') s[i]=')';
    }

    return s;
}

int main(){
    stack<string>st;
    string s = "*+PQ-MN";
    int i= s.length()-1;

    while(i>=0){
        if(isalnum(s[i])) st.push(to_string(s[i]));
        else{
            string t1 = st.top(); st.pop();
            string t2 = st.top(); st.pop();

            string temp = "(" + t1+ s[i] + t2 + ')';
            st.push(temp); 
        }
        i--;
    }

    cout<<st.top();

    return 0;
}