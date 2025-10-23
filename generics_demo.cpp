#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
template<typename T>
void printArray(vector<T> arr){
    for(auto i : arr){
        cout<<i<<endl;
    }
}
int main() {
    int n;
    cin>>n;
    vector<int> intArray(n);
    for(int i=0;i<n;i++){
        cin>>intArray[i];
    }  
    int m;
    cin>>m;
    vector<string> stringArray(m);
    for(int i=0;i<m;i++){
        cin>>stringArray[i];
    }
    printArray(intArray);
    printArray(stringArray);
    return 0;
}
