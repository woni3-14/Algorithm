#include <iostream>
#include <map>
#include <string>
using namespace std;

// 동일한 키를 가진 원소 중복 저장 X
// 키로 값 검색

class Item{
    public:
    int count;
    int price;
    Item(int price=0,int count=0):price(price),count(count){}
};

int main(){
    map<string,Item> stock;
    string name;
    int price=0,count=0,removedCount=0;

    while(true){
        cout<<"상품 입고:1, 검색:2, 삭제:3, 종료:4 >>";
        int menu;
        cin>>menu;
        switch(menu){
            case 1:
                cout<<"상품명, 가격, 개수 입력>>";
                cin>>name>>price>>count;
                stock.insert(make_pair(name,Item(price,count)));
                break;
            case 2:
                cout<<"상품명 입력>>";
                cin>>name;
                if(stock.find(name)==stock.end())
                    cout<<name<<"없음"<<endl;
                else{
                    Item item=stock[name];
                    cout<<"가격"<<item.price<<",재고 "<<count<<"개"<<endl;
                }
                break;
            case 3:
                cout<<"상품명 입력>>";
                cin>>name;
                removedCount=stock.erase(name);
                if(removedCount==0)
                    cout<<name<<" 없음"<<endl;
                else cout<<name<<" 삭제 완료"<<endl;
                break;
            case 4:
                cout<<"종료합니다..."<<endl;
                return 0;
        }
    }
}