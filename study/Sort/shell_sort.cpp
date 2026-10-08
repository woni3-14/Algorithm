#include <iostream>
#include <vector>
using namespace std;

void ShellSort(vector<int> &list){
    int h=1,value,n=list.size();
    do h=3*h+1; while(h<n); // n값에 따라 h값 증가
    do{
        h/=3; // h=4,1;
        for(int i=h;i<n;i++){ // 삽입정렬
            value=list[i];
            int j=i;
            while(list[j-h]>value){ // 4개씩 떨어진 원소끼리 삽입정렬
                list[j]=list[j-h];
                j-=h;
                if(j<h-1) break;
            }
            list[j]=value;
        }
    }while(h>1);
} // 교안. j<h-1에서 out of bounds error. 가독성도 안 좋음.

void shell_sort(vector<int> list) {
    int h = 1,n=list.size();

    while (h < n / 3)
        h = 3*h + 1;

    while (h >= 1) {
        for (int i = h; i < n; i++) {
            int value = list[i];
            int j = i;

            while (j >= h && list[j-h] > value) {
                list[j] = list[j-h];
                j -= h;
            }
            list[j] = value;
        }
        h /= 3;
    }
}

int main(){
    vector<int> list={30,50,15,60,35,10,40,45,5,25,55,20};
    shell_sort(list);
    for(const int& v: list)
        cout<<v<<" ";
    cout<<endl;
}