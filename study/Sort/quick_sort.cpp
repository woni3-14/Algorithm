using namespace std;

void swap(int &a, int &b){
    int tmp=a;
    a=b; b=tmp;
}

int Partition(int A[], int Left, int Right) {
    int PartElem = Left;
    int Value = A[PartElem]; // pivot 지정

    while (true) {
        while (A[++Left] < Value) {} // 왼쪽에서 pivot보다 큰 원소 찾기
        while (A[--Right] > Value) {} // 오른쪽에서 pivot보다 작은 원소 찾기

        if (Left < Right) // 만나기 전이면 서로 교환
            swap(A[Left], A[Right]);
        else
            break;
    }

    A[PartElem] = A[Right]; 
    A[Right] = Value;

    return Right; // Right는 실제 정렬 구간의 마지막 인덱스가 아니라, 그 바로 다음에 있는 dummy의 인덱스
}

void QuickSort(int A[], int Left, int Right) {
    if (Right > Left) {
        int k = Partition(A, Left, Right+1);
        QuickSort(A, Left, k-1);
        QuickSort(A, k+1, Right);
    }
}