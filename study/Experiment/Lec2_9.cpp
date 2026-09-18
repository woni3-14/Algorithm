#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int RecursiveChange(int M,vector<int> &c){
    if(M==0) return 0;
    int count=INT_MAX;
    for(const int& v: c){
        if(M-v>=0){
            int temp=1+RecursiveChange(M-v,c);
            count=min(count,temp);
        }
    }
    return count;
}

int main(){
    vector<int> case1={1,3,5};
    vector<int> case2={25,20,15,10,5,1};
    cout<<"1) "<<RecursiveChange(11,case1)<<"개"<<endl;
    cout<<"2) "<<RecursiveChange(40,case2)<<"개"<<endl;
    cout<<"04분반 2025112441 이예원"<<endl;
}