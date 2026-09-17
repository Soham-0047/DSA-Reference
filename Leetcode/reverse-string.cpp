#include<iostream>
#include<string>
#include<algorithm>
#include<sstream>

using namespace std;


void string_reverse(string s){

    int len = s.length();
    for(int i=len;i>=0;i--){
        cout<<s[i];
    }
}

int main(){
    string s = "the sky   is blue";
    // string_reverse((s));
    // istringstream iss(s);
    // cout<<s;
    

    return 0;
}