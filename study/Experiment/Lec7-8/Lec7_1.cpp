#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<int> make_SP(const string &P){
    vector<int> SP(P.size(),0);
    int k=0;
    for(int i=1;i<P.size();i++){
        while(k>0 && P[k]!=P[i]) k=SP[k-1];
        if(P[k]==P[i]) k++;
        SP[i]=k;
    }
    return SP;
}

int main(){
    string s="acacabacacabacacac";
    vector<int> sp=make_SP(s);
    for(const int& v: sp)
        cout<<v<<" ";
    cout<<endl<<"04분반 2025112441 이예원"<<endl;
}