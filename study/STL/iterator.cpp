#include <iostream>
#include <vector>
#include <map>
using namespace std;

void printMap(map<string,int>&m){
    map<string,int>::iterator it;
    for(it=m.begin();it!=m.end();it++){
        cout<<it->first<<":"<<it->second<<"원"<<endl;
    }
}

int main(){
    // vector iterator
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    vector<int>::iterator it;
    for(it=v.begin();it!=v.end();it++){
        (*it)*=2;
    }

    for(it=v.begin();it!=v.end();it++)
        cout<<*it<<' ';
    cout<<endl;

    //map iterator
    map<string,int> priceMap;
    priceMap["붕어빵"]=2000;
    priceMap["잉어빵"]=2500;
    priceMap.insert(make_pair("국화빵",3000));
    printMap(priceMap);
    cout<<endl;

    priceMap.erase("붕어빵");
    printMap(priceMap);
}