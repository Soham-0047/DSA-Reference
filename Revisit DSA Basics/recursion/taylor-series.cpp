#include<iostream>
#include<string>
#include<vector>
#include<algorithm>

using namespace std;
#define MOD 1000000007

// int taylor_series(int x, int n){
//     static int p =1 , f=1;
//     int r;
//     if(n==0){
//         return 1;
//     }
//     else {
//         r = taylor_series(x,n-1);
//         p = p*x;
//         f = f*n;

//         return r + p/f;
//     }
// }

// void doubleIt(int &x) {
//     x *= 2;
// }

// int square(int x){
//     return x * x;
// }

// int sumVec(const vector<int>&v){
//     int sum = 0;
//     for(int c:v) sum += c;
//     return sum;
// }

void print(const vector<int>&v){
    for(auto i:v){
        cout<<i<<" ";
    }
    cout<<endl;
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // cout<<taylor_series(2,3)<<endl;
    //int, long long, unsigned int, float, double, char, bool
    // int df = 234;
    // double y  = (double)df/4;
    // double z  =  static_cast<double>(df)/4;
    // cout<<z<< " "<<y;
    // int g = 345;

    
    // int *p = &g;
    // cout<< *p;
    // *p = 20;

    // int &ref = g;
    // ref = 234;
    
    // dynamic memory allocation

    // int *p =  new int(4);
    // delete p;

    // int *arr = new int[8];
    // delete[] arr;

    // vector<int>v;
    // vector<int> v(3);
    // vector<int> v = {4,5,6,3};

    // v.push_back(34);
    // v.pop_back();
    // int g = v.size();
    // v.empty();
    // print(v);
    // cout<<g<<endl;

    // string s = "noton";
    // int n = stoi("dfer");
    // cout<<n<<endl;
    // v.insert(v.begin()+2,v.end());

    // vector<vector<int>> g(2, vector<int>(3,0));
    // for(auto it: g){
    //     for (auto k:it){
    //         cout<<k<<" ";
    //     }
    //     cout<<endl;
    // }

    string s = "Soham_Reenvote";
    cout<<s.length()<<" "<< s.size()<< " "<< s.substr(1,2)<< " "<<endl;
    sort(s.begin(), s.end());
    cout<<s;
    return 0;
}