
# 재귀적 알고리즘 짜기

## 작은 문제에 대한 자기 호출
 1. 현재 호출이 해결해야 하는 일
 2. 더 작은 문제는 무엇인지
 3. 언제 멈출지(base case)

'''
RecursiveChange(M):
    if M == 0:
        return 0

    min = infinity

    for each coin c[i]:
        if M - c[i] >= 0:
            candidate = 1 + RecursiveChange(M - c[i])
            min = minimum(min, candidate)

    return min
'''
DP의 재귀버전이랑 거의 비슷함?
답(M)=1+min(답(M-coin))

## 재귀와 반복
재귀는 상태를 시스템의 call stack에 맡기는 방식이고, iterative는 그 상태를 변수나 자료구조로 직접 관리하는 방식이라고 볼 수 있다.
 그래서 이론적으로는 양쪽 모두 서로 표현 가능하지만, 난이도와 자연스러움은 크게 다를 수 있다.

| 원래 형태               | 다른 형태로 변환                           |
| ------------------- | ----------------------------------- |
| 단순 반복문              | 재귀로 쉽게 변환 가능                        |
| tail recursion      | 반복문으로 쉽게 변환 가능                      |
| 트리/DFS/분할정복 재귀      | iterative 가능하지만 명시적 stack이 필요할 수 있음 |
| 복잡한 iterative 상태 머신 | recursive 가능하지만 오히려 부자연스러울 수 있음     |


“이 문제를 반복문으로 풀 수 있나?”와 “재귀로 풀 수 있나?”는 대부분 **둘 다 yes**
 > 더 중요한 질문은 “이 문제의 구조를 어느 쪽이 더 자연스럽게 표현하나?”