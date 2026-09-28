#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int Minimum(const vector<int> &list,int n){
    int min=list[0];
    for(int i=1;i<n;i++)
        if(min>list[i]) min=list[i];
    return min;
}

int Maximum(const vector<int> &list, int n){
    int max=list[0];
    for(int i=1;i<n;i++)
        if(max<list[i]) max=list[i];
    return max;
}

int main(){
    srand(time(nullptr));
    vector<int> Rd;
    for(int i=0;i<1000;i++)
        Rd.push_back(rand()%100000+1);
    cout<<"최솟값: "<<Minimum(Rd,Rd.size())<<endl;
    cout<<"최댓값: "<<Maximum(Rd,Rd.size())<<endl;

    cout<<"04분반 2025112441 이예원"<<endl;
}