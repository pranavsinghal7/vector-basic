#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector <int>arr={8,5,7,6,54,4};
    vector <int>arr1;
    bool ans=false;
    for(int i=0;i<arr.size();i++){
        for(int j=i+1;j<arr.size();j++){
            if(arr[i]+arr[j]==61){
                arr1.push_back(arr[i]);
                arr1.push_back(arr[j]);
                ans= true;
                break;
            }
        }
    }
    if(ans==true){
    cout<<arr1[0]<<","<<arr1[1];}
    else{
        cout<<"pair not available";
    }
}