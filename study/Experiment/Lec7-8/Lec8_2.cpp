#include <iostream>
using namespace std;

struct Point {
    int x;
    int y;
    Point(int x,int y):x(x),y(y) {}
};

struct Line {
    Point start;
    Point end;
    Line(Point A, Point B): start(A),end(B) {}
};

int direction(Point a, Point b, Point c) {
    int dxAB=b.x-a.x;
    int dyAB=b.y-a.y;
    int dxAC=c.x-a.x;
    int dyAC=c.y-a.y;

    if (dxAB*dyAC<dyAB*dxAC) return 1;
    if (dxAB*dyAC>dyAB*dxAC) return -1;

    // A, B, C가 일직선인 경우
    if (dxAB==0 && dyAB==0) return 0;
    if (dxAB*dxAC<0 || dyAB*dyAC<0) return -1;
    if (dxAB*dxAB+dyAB*dyAB >= dxAC*dxAC+dyAC*dyAC) return 0;
    return 1;
}

bool is_Intersection(Line line1, Line line2) {
    int dir1 = direction(line1.start,line1.end,line2.start);
    int dir2 = direction(line1.start,line1.end,line2.end);
    int dir3 = direction(line2.start,line2.end,line1.start);
    int dir4 = direction(line2.start,line2.end,line1.end);

    return dir1*dir2<=0 && dir3*dir4<=0;
}

int main(){
    Point A(1,1),B(4,4),C(1,4),D(4,1);
    cout<< "Directrion(A,B,C): "<< direction(A,B,C)<< ", Directrion(A,B,D): "<< direction(A,B,D) <<endl
    << "Directrion(C,D,A): "<< direction(C,D,A) << ", Directrion(C,D,B): "<< direction(C,D,B) <<endl;
    Line l(A,B),k(C,D);
    if(is_Intersection(l,k)) cout<<"선분 AB와 선분 CD는 교차합니다."<<endl;
    else cout<< "선분 AB와 선분 CD는 교차하지 않습니다."<<endl;
    cout<<"04분반 2025112441 이예원"<<endl;
}