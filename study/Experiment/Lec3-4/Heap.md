# Heap

## 교안 MakeHeap 
1. RootValue = 루트값 백업
2. 두 자식 중 큰 자식 Son 선택
3. Son > RootValue
   → Son을 부모 자리로 올림
   → 한 단계 아래로 이동
4. 아니면 종료
5. 빈 자리에 RootValue 삽입
※ 전제: Root의 두 서브트리는 이미 heap

> 이건 사실 MakeHeap이 아니라 Heapify다. 

내가 알던 Heapify는 재귀+swap 방식, 이건 반복+값 이동 방식

'''
// 이게 내가 알던 heapify
void heapify(int arr[], int n, int i) {
    int largest = i;        // 부모 노드를 일단 가장 큰 노드로 설정
    int left = 2 * i + 1;   // 왼쪽 자식 노드의 인덱스 (0번 인덱스 기준)
    int right = 2 * i + 2;  // 오른쪽 자식 노드의 인덱스

    // 왼쪽 자식이 존재하고, 부모보다 크다면 largest 갱신
    if (left < n && arr[left] > arr[largest])
        largest = left;

    // 오른쪽 자식이 존재하고, 현재까지 가장 큰 값보다 크다면 largest 갱신
    if (right < n && arr[right] > arr[largest])
        largest = right;

    // 부모 노드보다 큰 자식 노드가 발견되었다면 위치를 교환하고 재귀 호출
    if (largest != i) {
        swap(&arr[i], &arr[largest]);

        // 자리가 바뀐 자식 서브트리에 대해 다시 heapify 수행
        heapify(arr, n, largest);
    }
}
'''
