#include <iostream>
using namespace std;

void merge(vector<int>&n1, int m, vector<int>&n2, int n){
    vector<int>tmp;
    for(int i=0;i<m;i++){
        tmp.push_back(n1[i]);
    }
    for(int j=0;j<n;j++){
        tmp.push_back(n2[j]);
    }
    sort(tmp.begin(), tmp.end());

    for(int i=0;i<tmp.size();i++){
        n1[i] = tmp[i];
    }

}
//O(m+n) log(m+n) // S.C: O(m+n)
void merge(vector<int>&n1, int m, vector<int>&n2, int n){
    int i = m-1;
    int j = n-1;
    int k =  m+n-1;

    while(i >= 0 && j >= 0){

        if(n1[i] > n2[j]){
            n1[k] = n1[i];
        }else {
            n1[k] = n2[j];
            j--;
        }
        k--;
    }

    while(j>=0){
        n1[k] = n2[j];
        j--;
        k--;
    }
}

int main()
{
    vector<int> nums1 = {1, 2, 3, 0, 0, 0};
    int m = 3;
    vector<int> nums2 = {2, 5, 6};
    int n = 3;

    return 0;
}