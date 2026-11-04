#include <iostream>
using namespace std;

void box(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

int main(){
    int n;
    cout<<"Enter the no. of triangle: ";
    cin>>n;
    box(n);
}