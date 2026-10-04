#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

void FindMinMax(const vector<int> &list, int n, int *Minimum, int *Maximum){
    *Minimum=list[0]; *Maximum=list[0];
    int Small, Large;
    for(int i=1;i<n-1;i+=2){
        if(list[i]<list[i+1]){
            Small=list[i]; Large=list[i+1];
        }
        else {
            Small=list[i+1]; Large=list[i];
        }
        if(Small<*Minimum) *Minimum=Small;
        if(Large>*Maximum) *Maximum=Large;
    }
    if(n%2==0){
        if(list[n-1]<*Minimum) *Minimum=list[n-1];
        if(list[n-1]>*Maximum) *Maximum=list[n-1];
    } // n이 짝수일 때 남은 마지막 원소 검사
}

int main(){
    srand(time(nullptr));
    vector<int> Rd;
    int Max,Min;
    for(int i=0;i<1000;i++)
        Rd.push_back(rand()%100000+1);
    FindMinMax(Rd,Rd.size(),&Min,&Max);
    cout<<"최솟값: "<<Min<<endl;
    cout<<"최댓값: "<<Max<<endl;

    cout<<"04분반 2025112441 이예원"<<endl;
}