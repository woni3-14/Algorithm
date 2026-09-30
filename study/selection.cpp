#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// 최악 시간복잡도 O(n)인 선택 알고리즘 구현
// Median of Medians을 pivot으로 partition 하기

int getMedian(vector<int>& A, int left, int right) {
    vector<int> temp;

    for (int i = left; i <= right; ++i)
        temp.push_back(A[i]);

    sort(temp.begin(), temp.end());

    return temp[temp.size() / 2];
}

int medianOfMedians(vector<int>& A, int left, int right) {
    int n = right - left + 1;

    if (n <= 5)
        return getMedian(A, left, right);

    vector<int> medians;

    for (int i = left; i <= right; i += 5) {
        int groupRight = min(i + 4, right);

        medians.push_back(
            getMedian(A, i, groupRight)
        );
    }

    return medianOfMedians(
        medians,
        0,
        medians.size() - 1
    );
}

int partition(vector<int>& A,
              int left,
              int right,
              int pivotValue) {

    int pivotIndex = left;

    // pivot 위치 찾기
    for (int i = left; i <= right; ++i) {
        if (A[i] == pivotValue) {
            pivotIndex = i;
            break;
        }
    }

    // pivot을 맨 뒤로 이동
    swap(A[pivotIndex], A[right]);

    int storeIndex = left;

    for (int i = left; i < right; ++i) {
        if (A[i] < pivotValue) {
            swap(A[i], A[storeIndex]);
            ++storeIndex;
        }
    }

    // pivot을 최종 위치에 둠
    swap(A[storeIndex], A[right]);

    return storeIndex;
}

int selectKth(vector<int>& A,
              int left,
              int right,
              int k) {

    if (left == right)
        return A[left];

    int pivotValue =
        medianOfMedians(A, left, right);

    int pivotIndex =
        partition(A, left, right, pivotValue);

    if (k == pivotIndex) {
        return A[pivotIndex];
    }
    else if (k < pivotIndex) {
        return selectKth(
            A,
            left,
            pivotIndex - 1,
            k
        );
    }
    else {
        return selectKth(
            A,
            pivotIndex + 1,
            right,
            k
        );
    }
}

int main() {
    vector<int> A = {
        10, 58, 18, 3, 29,
        2, 90, 26, 34, 53,
        11, 23, 21, 4, 52
    };

    int i = 5;  // 5번째로 작은 값

    int result =
        selectKth(
            A,
            0,
            A.size() - 1,
            i - 1
        );

    cout << result << '\n';
}