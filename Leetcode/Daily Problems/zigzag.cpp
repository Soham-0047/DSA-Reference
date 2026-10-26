#include<iostream>
#include<string>
#include<algorithm>

using namespace std;

string convert(string s, int numRows) {
    
    if(numRows == 1 || numRows == s.size()) return s;

    int curr = 0;
    bool down = false;
    string final;

    vector<string>v(min(numRows,(int)s.size())); //take the minimum of the no. of rows or legth of string

    for(char c: s) {
        cout<<"\n"<<c<< " "<<curr<<" "<<down<<endl;
        v[curr] += c;
        if(curr == 0 || curr == numRows-1) down = !down; //down was flase and it turned to true
        curr += down ? 1 : -1;
    }

    for(const string& r : v){
     final += r;
    }
    return final;
}

int main(){ 

    string s = "PAYPALISHIRING";
    int numRows = 3;
    cout<<convert(s, numRows)<<endl;

    return 0;
}