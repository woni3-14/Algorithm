#include <iostream>
using namespace std;

struct Point {
    int x;
    int y;
};

struct Line {
    Point start;
    Point end;
};

int direction(Point a, Point b, Point c) {
    int dxAB = b.x - a.x;
    int dyAB = b.y - a.y;
    int dxAC = c.x - a.x;
    int dyAC = c.y - a.y;

    // 시계 방향
    if (dxAB * dyAC < dyAB * dxAC)
        return 1;

    // 반시계 방향
    if (dxAB * dyAC > dyAB * dxAC)
        return -1;

    // 이하 A, B, C가 일직선인 경우

    // A == B
    if (dxAB == 0 && dyAB == 0)
        return 0;

    // A가 B와 C 사이에 있음
    if (dxAB * dxAC < 0 || dyAB * dyAC < 0)
        return -1;

    // C가 A와 B 사이에 있음
    if (dxAB * dxAB + dyAB * dyAB >=
        dxAC * dxAC + dyAC * dyAC)
        return 0;

    // B가 A와 C 사이에 있음
    return 1;
}

bool isIntersecting(Line line1, Line line2) {
    int dir1 = direction(line1.start, line1.end, line2.start);
    int dir2 = direction(line1.start, line1.end, line2.end);

    int dir3 = direction(line2.start, line2.end, line1.start);
    int dir4 = direction(line2.start, line2.end, line1.end);

    return dir1 * dir2 <= 0 &&
           dir3 * dir4 <= 0;
}