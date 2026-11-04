#include <iostream>
using namespace std;

void box(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i;j++){
            cout<<"  ";
        }
        for(int j=0;j<i*2+1;j++){
            cout<<"* ";
        }
        for(int j=0;j<n-i;j++){
            cout<<"  ";
        }
        cout<<endl;
    }
}
void box1(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<"  ";
        }
        for(int j=0;j<2*n-(2*i+1);j++){
            cout<<"* ";
        }
        for(int j=0;j<=i;j++){
            cout<<"  ";
        }
        cout<<endl;
    }
}

int main(){
    int n;
    cout<<"Enter the no. of triangle: ";
    cin>>n;
    box(n);
    box1(n);
}