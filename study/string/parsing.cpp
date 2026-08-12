#include <iostream>
#include <string>
using namespace std;

int main(){
    string s="7+23+5+100+25";
    int sum=0;

    int si=0;
    while(si<s.length()){
        int fi=s.find('+',si);
        if(fi==string::npos){
            string part=s.substr(si);
            cout<<part<<endl;
            sum+=stoi(part);
            break;
        }
        string part=s.substr(si,fi-si);
        cout<<part<<endl;
        sum+=stoi(part);
        si=fi+1;
    }
    cout<<"result="<<sum<<endl;
}