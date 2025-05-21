int main() {
    // c언어의 const 키워드는 전부 compile error임. 메모리 상에서 달라지는 건 아니라서 강제로 type cast해서 값을 바꿀 수 있음.

    int a = 10;
    int b = 20;
    int* pa = &a;
    int* pb = &b;
    int** ppa = &pa;

    // 다 가능
    int** ppb = &pb;
    ppb = ppa;
    *ppb = pb;
    **ppb = 30;

    int const** cppb = &pb;
    cppb = ppa;
    *cppb = pb;
    **cppb = 30;    // spiral 한 순서대로 맨 마지막이 안됨

    // 맨 앞 const는 순서가 상관 없음
    const int** cppb2 = &pb;
    cppb2 = ppa;
    *cppb2 = pb;
    **cppb2 = 30;

    int* const* pcpb = &pb;
    pcpb = ppa;
    *pcpb = pb;     // 마찬가지
    **pcpb = 30;

    int** const ppcb = &pb;
    ppcb = ppa;     // 마찬가지 22
    *ppcb = pb;
    **ppcb = 30;

    // 다 제한
    int const* const* const cpcpcpb = &pb;
    cpcpcpb = ppa;
    *cpcpcpb = pb;
    **cpcpcpb = 30;
}