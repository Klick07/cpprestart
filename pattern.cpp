//pattern printing
#include <iostream>
using namespace std;

// *
// * *
// * * *
// * * * *
// * * * * *
// * * * * * *

void pattern1(int n){
    for(int i = 1; i<=n; i++){
        for (int j = 0; j < i; j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}

// 1
// 1 2
// 1 2 3
// 1 2 3 4
// 1 2 3 4 5

void pattern2(int n){
    for (int i = 2; i <= n+1; i++)
    {
        for (int j = 1; j<i; j++)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
    
}
// * * * * *
// * * * *
// * * *
// * *
// *

void pattern3(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j= n; j > i; j--)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
    
}

//         *
//       * *
//     * * *
//   * * * *
// * * * * *



void pattern4(int n){
    int dummy = n-1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if(j>=dummy){
                cout<<"* ";
            }else cout<<"  ";
        }
        dummy--;
        cout<<endl;
    }
    
}

//         *
//       * * *
//     * * * * * 
//   * * * * * * *
// * * * * * * * * *

void pattern5(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n-i-1; j++)
        {
            cout<<"  ";
        }
        for (int j = 0; j < 2*i+1; j++)
        {
            cout<<"* ";
        }
        for (int j = 0; j < n-i-1; j++)
        {
            cout<<"  ";
        }
        cout<<endl;
        
    }
    
}
// * * * * * * * * *
//   * * * * * * *
//     * * * * * 
//       * * *
//         *



void pattern6(int n){
    int dummy = n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout<<"  ";
        }
        for (int j = 0; j < 2*dummy-1; j++)
        {
            cout<<"* ";
        }
        for (int j = 0; j < i; j++)
        {
            cout<<"  ";
        }
        dummy--;
        cout<<endl;
    }
}

// 1
// 0 1
// 1 0 1
// 0 1 0 1
// 1 0 1 0 1 

void pattern7(int n){
    int dummyn = n;
    int dummy = 1;
    for (int i = 0; i < n; i++)
    {
        if(i%2 == 0){
            dummy = 1;
        }
        else{
            dummy = 0;  
        }
        for (int j = 0; j < i+1; j++)
            {
                if(dummy == 0) {
                    cout<< dummy;
                    dummy++;
                }
                else cout<<dummy--;
            }
        cout<<endl;
    }
}

// 1                 1
// 1 2             2 1
// 1 2 3         3 2 1
// 1 2 3 4     4 3 2 1
// 1 2 3 4 5 5 4 3 2 1

void pattern8(int n){
    int x = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i+1; j++)
        {
            cout<<x<<" ";
            x++;
        }
        for (int j = 0; j < 2*(n-(i+1)); j++)
        {
            cout<<"  ";
        }
        for (int j = 0; j < i+1; j++)
        {
            x--;
            cout<<x<<" ";
        }
        x = 1;
        cout<<endl;
    }
    
}

int main(){

    pattern1(5);
    pattern2(5);
    pattern3(5);
    pattern4(6);
    pattern5(5);
    pattern6(5);
    pattern7(5);
    pattern8(5);



    return 0;
}