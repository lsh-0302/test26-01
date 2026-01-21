#include <stdio.h>

int main() {
    int answer = 7;
    int guess;

    printf("1~10 사이 숫자 맞추기: ");
    scanf("%d", &guess);

    if (guess == answer) printf("정답!\n");
    else printf("땡! 정답은 %d\n", answer);

    return 0;
}