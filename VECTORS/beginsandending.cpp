
#include<iostream>
#include<vector>
using namespace std;
int main() {
    vector<int>vec = {2,3,4,5,6};
    
    cout<<"vec.begin : " << *(vec.begin())<<endl;           // represents 1st element of a vector
    cout<<"vec.end : " << *(vec.end())<<endl;               //keep in mind that v.end() doesn't represents the last element of a vector

}