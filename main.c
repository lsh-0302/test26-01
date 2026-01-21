#include <stdio.h>

int main() {
    int answer = 7; // 정답 숫자
    int guess;

    printf("1부터 10 사이의 숫자를 맞춰보세요: ");
    scanf("%d", &guess);

    if (guess == answer) {
        printf("정답입니다! 축하합니다.\n");
    } else {
        printf("아쉽네요, 틀렸습니다. 정답은 %d였습니다.\n", answer);
    }
    printf("또 수정했지롱");
    printf("수정했다고!!");
    return 0;
}