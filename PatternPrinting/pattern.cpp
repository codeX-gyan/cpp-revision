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



//=====================================================
//                INVERTED PYRAMID
//=====================================================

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




//===============================================
//                 DIAMOND
//===============================================

// #include<iostream>
// using namespace std;

// int main() {
//     int n;
//     cin>>n;

//     for(int i=0 ; i<n ; i++){  
//         for (int j=0 ; j<n-i-1 ; j++){
//             cout<<" ";
//         }
//         for( int j=0 ; j< 2*i+1 ; j++){
//             cout<<"*";
//         }
//         for (int j=0 ; j<n-i-1 ; j++){
//             cout<<" ";
//         }
//         cout<<endl;
//     }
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



//==================================================
//
//==================================================
// #include<iostream>
// using namespace std;
// int main() {
//     for(int i=1 ; i<=4 ; i++){
//         for(int j=1 ; j<=i ; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     for( int i=1 ; i<=3 ; i++){
//         for( int j=1 ; j<=3-i+1 ; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }


//===============================================
//                HALF DIAMOND
//===============================================
// #include<iostream>
// using namespace std;
// int main() {
//     int n;
//     cin>>n;
//     for(int i=1 ; i<=2*n-1 ; i++){
//         int stars =i;
//         if(i>n) stars= 2*n-i;
//         for( int j=1 ; j<=stars ; j++){
//             cout<<"*";
//         }
//         cout<<endl;

//     }
// }

//==============================================
//             NUMERIC PATTERN 
//==============================================
// #include<iostream>
// using namespace std;
// int main() {
//     int n;
//     cin>>n;
//     int start = 1;

//     for ( int i=0 ; i<=n ; i++){
//         if( i%2 == 0 ) start=0;
//         else start = 1;

//         for( int j=0 ; j<=i ; j++){
//             cout<<start<<" ";
//             start = 1-start;
//         }
//         cout<<endl;
//     }
// }




//======================================================
//                    1        1
//                    12      21
//                    123    321
//                    1234  4321
//                    1234554321
//=======================================================
// #include<iostream>
// using namespace std;
// int main() {
//     int n;
//     cin>>n;
//     int space = 2*(n-1);

//     for(int i=1 ; i<=n ; i++){
//         for( int j=1 ; j<=i ; j++){
//             cout<<j;
//         }
//         for( int j=1 ; j<=space; j++){
//             cout<<" ";
//         }
//          for( int j=i ; j>=1 ; j--){
//             cout<<j;
//         }
//         cout<<endl;
//         space-=2;
//     }

//}



//================================================
//
//
//
//
//
//
//
// #include<iostream>
// using namespace std;
// int main() {
//     int n;
//     cin>>n;

//     int num=1;
//     for(int i=1; i<=n ;i++){
//         for(int j=1 ; j<=i ; j++){
//             cout<<num;
//             num +=1;
//         }
//         cout<<endl;
//     }
// }





//=================================================
//                  A
//                  A B
//                  A B C
//                  A B C D
//                  A B C D E
//==================================================

// #include<iostream>
// using namespace std;
// int main() {
//     int n;
//     cin>>n;

//     char start= 'A';
//     for(int i=0; i<n ;i++){
//         for(char ch='A' ; ch<='A'+i ; ch++){
//             cout<<ch<<" ";
//             //start +=1;
//         }
//         cout<<endl;
//     }
// }



//===================================================
//                     A B C D E
//                     A B C D
//                     A B C
//                     A B
//                     A
//===================================================

// #include<iostream>
// using namespace std;
// int main() {
//     int n;
//     cin>>n;

//     //char start= 'A';
//     for(int i=0; i<n ;i++){
//         for(char ch='A' ; ch<='A'+(n-i-1) ; ch++){
//             cout<<ch<<" ";
//             //start +=1;
//         }
//         cout<<endl;
//     }
// }




//========================================================
//                     A 
//                     B B 
//                     C C C 
//                     D D D D
//========================================================                     

// }





#include<iostream>
using namespace std;

int main() {
    int n;
    cin>>n;

    int iniS=0;
    for( int i=1 ; i<n ; i++) {
        for(int j=1 ; j<n-i ; j++) {
            cout<<"*";
        }
        for( int j=1 ; j<=iniS ; j++){
            cout<<" ";
        }
        for(int j=1; j<n-i ; j++) {
            cout<<"*";
        }
        iniS +=2;
        cout<<endl;
    }
    iniS = 8;
for(int i = 1;i<=n;i++) {
    // stars
    for(int j = 1;j<=i;j++) {
        cout << "*";
    }
    // spaces
    for(int j = 0;j<iniS;j++) {
        cout << " ";
    }
    // stars
    for(int j = 1;j<=i;j++) {
        cout << "*";
    }
    iniS -= 2;
    cout << endl;
}

}