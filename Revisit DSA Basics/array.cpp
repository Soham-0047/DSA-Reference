#include<iostream>
using namespace std;

// creating the array class

class Ar {
    int *p;
    int cap;
    int size;

    public:
    Ar(int cp) : cap(cp), size(0) {
        p = new int[cap];
    }
    ~Ar(){ delete[] p; }
};

void print(int *b, int n){
    cout<<n<<" ";
    for(int i=0;i<n;i++){
        cout<<i;
    }
    cout<<endl;
}


void pv(vector<int>&v){
    int n=v.size();
    for(auto i: v){
        cout<<i<<" ";
    }
    cout<<endl;
}

int finalValueAfterOperations(vector<string>& operations) {
        int x =0;
        for(const string& b : operations){
            if(b[1] == '+') x++;
            else x--;
        }

        return x;
}

vector<int> getConcatenation(vector<int>& nums){
    int n = nums.size();
    vector<int>ans(2*n);
    for(int i=0;i<n;i++){
        ans[i] = nums[i];
        ans[i+n] = nums[i];
    }
    return ans;
}

 int maximumWealth(vector<vector<int>>& accounts) {
    int best =0;
    for(auto i : accounts){
        for (auto j : i) {
            
            if(best < )
        }
    }
}
int main() {

    vector<vector<int>> accounts = {{1, 2, 3}, {3, 2, 1}};
    // Ar obj(5);
    // int a[4];
    // int n;
    // cin>>n;
    // int *b =  new int[n];
    // print(b,n);
    // vector<int>v;
    // vector<int>v1 = {23,55,11,89,90,44};
    // pv(v1);
    // sort(v1.begin(), v1.end());
    // pv(v1);
    // sort(v1.begin(), v1.end(), greater<int>());
    // pv(v1);
    // x starts at o

    // vector<vector<string>> test = {
    //     {"—X", "X++", "X++"}, 
    //     {"++X", "++X", "X++"},
    //     {"X++", "++X", "—X", "X—"}
    // };

    // vector<int>arr = {1,2,1,2,3};
    // 0,1,2,3,4,5,6,7,8,9;


    return 0;
}