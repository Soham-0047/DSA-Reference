#include<iostream>
using namespace std;

 unordered_map<int,int> topk(vector<int>&nums, int k){
    int n = nums.size();
    unordered_map<int,int>mp;
    for(int i=0;i<n;i++){
        mp[nums[i]]++;
    }
    return mp;
}

vector<int> topki(vector<int>&nums, int k){
    int n = nums.size();
    vector<int>tmp;
    unordered_map<int,int>mp;
    // create a max heap
    priority_queue<pair<int,int>>pq;


    for(int i=0;i<n;i++){
        mp[nums[i]]++;
    }
    for(auto it: mp){
        // if(it.second >= k){
        //     tmp.push_back(it.first);
        // }
        pq.push({it.second, it.first});
    }

    while(k--){
        tmp.push_back(pq.top().second);
        pq.pop();
    }
    
    return tmp;

}
void print(unordered_map<int,int>&mp){
    for(auto it: mp){
        cout<<it.first<<"->"<<it.second<<endl;
    }
    cout<<endl;
}

void printl(vector<int>&arr){
    for(auto l:arr){
        cout<<l<<" ";
    }
}
int main(){

    vector<int> nums = {1,2,1,2,1,2,3,1,3,2};
    int k = 2;
    unordered_map<int,int> ml = topk(nums, k);
    print(ml);
    vector<int>tmp = topki(nums, 2);
    printl(tmp);

    return 0;
}