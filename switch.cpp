#include<iostream>
using namespace std;
int main() {
    int day;
    cin>>day;
    cout<<"Day :";

    switch(day) {
        case 1:
            cout<<"Monday";
            break;
        case 2:
            cout<<"Tueday";
            break;
        case 3:
            cout<<"Wednesday";
            break;
        case 4:
            cout<<"thursday";
            break;
        case 5:
            cout<<"firday";
            break;
        case 6:
            cout<<"Satday";
            break;
        case 7:
            cout<<"Sunday";
            break;
    }
    return 0;
}