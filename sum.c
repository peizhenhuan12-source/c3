#include <stdio.h>

int main() {
    double num[2] = {1.5, 2.5};  // 배열에 초기화
    double sum;

    // 합 계산
    sum = num[0] + num[1];

    // 출력
    printf("합 = %.2lf\n", sum);

    return 0;
}
두 실수를 배열에 초기화해서 저장하고 더한 후 화면에 출력 하는 C프로그램을 작성하시오.
