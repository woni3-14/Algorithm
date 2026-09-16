
# Sort Algorithm

## Performance measure
1. 시간 효율 (Time Complexity)
 - 최악, 최선, 평균의 경우
 - 빅오, 빅오메가, 빅세타
2. 공간 효율 (Space Complexity)
 - 제자리성(in-place algorithm): 입력 원소 이외에 별도의 메모리에 저장되는 원소의 개수가 상수 개를 넘지 않는 알고리즘.
3. 안정성 (Stability)
 - 정렬 전과 후의 데이터 순서가 유지되는 알고리즘. 

<추가 고려사항>
4. 정렬시간 = 데이터 접근시간 + 데이터 비교/재배치 시간
5. 기억장치
 - 메모리(RAM): 접근속도 빠름, 무작위 접근
 레코드 접근시간 << 레코드 비교시간
 - 보조기억장치(CD,tape,Disk): 접근속도 느림, 제한적 접근
 레코드 접근시간 >> 레코드 비교시간

## Internal Sort VS External Sort
자료가 정렬 당시에 어디에 저장되어 있는가에 따라 구분.
 - 내부정렬: 자료의 양 적음 => 전체가 RAM에 저장될 수 있는 경우 내부정렬.
 - 외부정렬: 자료의 양 많음 => Disk에 전체 자료, 자료의 일부분을 조금씩 RAM에 옮겨와서 정렬.

## Comparison-based Algorithm VS Distribution-based Algorithm
 - 비교기반정렬
  selection, bubble, insertion, shell, quick, merge, heap 등
 - 분포기반정렬
  counting, radix, bucket