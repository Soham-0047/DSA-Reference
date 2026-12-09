#include<iostream>
using namespace std;

// it will use prefix and suffix multiplation

vector<int>  except(vector<int>&arr){
    int n = arr.size();
    int pr = 1;
    vector<int>ans(n,1);

    // prefix
    for(int i=0;i<n;i++){
        ans[i] *= pr;
        pr *= arr[i];
    }
    int suf = 1;
    for(int i=n-1;i>=0;i--){
        ans[i] *= suf;
        suf *= arr[i];
    }

    
    return ans;
}


void print(vector<int>&arr){
    for(auto it: arr){
        cout<<it<<" ";
    }
    cout<<endl;
}

int main(){
    vector<int> nums = {1, 2, 3, 4};
    vector<int> ans = except(nums);
    print(ans);

    return 0;
}