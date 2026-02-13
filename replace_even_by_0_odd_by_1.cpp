#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector <int>arr={8,5,7,6,54,4};
    vector <int>replace;
    for(int j=0;j<arr.size();j++){
        if(arr[j]%2==0){
            replace.push_back(0);
        }
        else{
            replace.push_back(1);
        }
    }
    cout<<"{";
    for(int i=0;i<arr.size()-1;i++){
    cout<<replace[i]<<",";
    }
    cout<<replace[arr.size()-1];
    cout<<"}";
}