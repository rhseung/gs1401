#include <stdio.h>

struct Point {
    int x; // = 0; 기본값 문법 없어 컴파일 에러 나
    int y; // = 0;
};

// 컴파일 에러
// struct Point {
//     int x;
//     char y;
// };

int main(char a) {
    struct Point p1;
    struct Point p2 = { 3, 4 };
    struct Point p3 = { .y = 4, .x = 5 };

    return 0;
}
