#include<iostream>
using namespace std;


int maxwe(vector<vector<int>>& acc){
    
    int an =0 ;
    for(auto &cus : acc)
    {
        int m = 0;
        for(auto &c : cus){
            m += c;
        }
        an = max(an,m);
    }

    return an;
}
int main(){
    //given m x n mattrix
    vector<vector<int>> accounts = 
    {
    {1, 24, 3}, //0
    {3, 2, 1}  //1
    };

    cout<<maxwe(accounts)<<endl;



    return 0;
}
