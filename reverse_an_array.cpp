#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector <int>arr={8,5,7,6,54,4};
    int temp, i=0,j=arr.size()-1;
    while(i<j){
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        i++;
        j--;

    }
    for(int i=0;i<arr.size();i++){
    cout<<arr[i]<<" ";
    }
}