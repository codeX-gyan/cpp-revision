// #include<iostream>
// using namespace std;

// int main(){
//     for(int i=0 ; i<=5 ; i++){
//         for(int j=0 ; j<i ; j++){
//             cout<<" ";
//         }
//         for( int j=0 ; j<2*5-(2*i+1) ; j++){
//             cout<<"*";
//         }
//         for(int j=0 ; j<i ; j++){
//             cout<<" ";
//         }
//         cout<<endl;
//     }
// }













// #include<iostream>
// using namespace std;

// int main() {
//     int n;
//     cin>>n;

//     for(int i=0 ; i<=n ; i++){
//         //for space
//         for(int j=0 ; j<i ; j++){
//             cout<<" ";
//         }
//         for(int j=0 ; j<2*n-(2*i+2) ; j++){
//             cout<<"*";
//         }
//         for(int j=0 ; j<i ; j++){
//             cout<<" ";
//         }
//         cout<<endl;
//     }
// }




#include<iostream>
using namespace std;

int main() {
    int n;
    cin>>n;

    for(int i=0 ; i<n ; i++){  
        for (int j=0 ; j<n-i-1 ; j++){
            cout<<" ";
        }
        for( int j=0 ; j< 2*i+1 ; j++){
            cout<<"*";
        }
        for (int j=0 ; j<n-i-1 ; j++){
            cout<<" ";
        }
        cout<<endl;
    }
    for(int i=0 ; i<=n ; i++){
        //for space
        for(int j=0 ; j<i ; j++){
            cout<<" ";
        }
        for(int j=0 ; j<2*n-(2*i+2) ; j++){
            cout<<"*";
        }
        for(int j=0 ; j<i ; j++){
            cout<<" ";
        }
        cout<<endl;
    }

}