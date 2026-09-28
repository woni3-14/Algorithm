#include <iostream>
#include <vector>
using namespace std;

vector<long long> M={0,1};

void fibonacci(int n){
    for(int i=0;i<n-1;i++)
        M.push_back(M[i]+M[i+1]);
}

int main(){
    int n=20;
    fibonacci(n);
    for(int i=1;i<=n;i++){
        cout<<"F"<<i<<"="<<M[i]<<" ";
        if(i==10) cout<<endl;
    }
    cout<<endl;
    cout<<"04분반 2025112441 이예원"<<endl;
}