#include <iostream>
using namespace std;

void box(int n){
    for(int i=0;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i<<" ";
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