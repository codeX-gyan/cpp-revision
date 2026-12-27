#include<iostream>
using namespace std;

int main() {
    string S = "gyann";
    int len = S.size();

    cout<< S[len-1]<<endl;
    S[len-1] = 'u';

    cout<<S; 
}