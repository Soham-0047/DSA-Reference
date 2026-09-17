#include<iostream>
using namespace std;


// int print(int *p){
//     int n = sizeof(p)/sizeof(p[0]);
//     return 0;
// }
int main() {

    int  arr[] = {3,4,5,2};
    int *p;
    int n = sizeof(arr)/sizeof(arr[0]);
    p =  new int[n]; //getitng the memory from heap
    delete p;
    return 0;

}