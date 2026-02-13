#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec={5,2,7,4,3};
    vec.push_back(8);
    for(int i=0;i<vec.size();i++){
        cout<<vec[i];
    }
    cout<<endl;
    vec.insert(vec.begin()+2,100);
    for(int i=0;i<vec.size();i++){
        cout<<vec.at(i);
    }
    cout<<endl;
    vec.pop_back();
    for(int i=0;i<vec.size();i++){
        cout<<vec[i];
    }
    cout<<endl;
    vec.erase(vec.begin()+1);
    for(int i=0;i<vec.size();i++){
        cout<<vec[i];
    }
    cout<<endl;
    vec.at(0)=4;
    for(int i=0;i<vec.size();i++){
        cout<<vec[i];
    }
    cout<<endl;
    vec.clear();
    for(int i=0;i<vec.size();i++){
        cout<<vec[i];
    }
    cout<<vec.size();



}