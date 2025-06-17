#include <stdio.h>

int main() {
    int value = 4;
    char buffer[100];
    FILE* fp;

    // 스트림 포인터가 들어갈 인자 위치가 매번 다름;

    /**
     * 파일 열기
     * r w a
     * r+ w+ a+
     * rb wb ab
     * rb+ wb+ ab+
     */
    fp = fopen("example.txt", "r");

    /**
     * 파일 닫기
     */
    fclose(fp);

    /**
     * 파일에 쓰기
     */
    // 텍스트 쓰기
    fprintf(fp, "Hello, World %d\n", 123);
    fputs("Hello\n", fp);
    fputc('a', fp);
    // 바이너리 쓰기
    fwrite(&value, sizeof(int), 1, fp);

    /**
     * 파일에서 읽기
     */
    // 텍스트 읽기
    fscanf(fp, "Hello, World %d\n", &value);
    fgets(buffer, 100 * sizeof(char), fp);
    // 바이너리 읽기
    fread(&value, sizeof(int), 1, fp);

    /**
     * 파일 끝 확인
     * strong: !주의! - feof는 현재 파일 끝에 도달했어도 스트림이 에러 상태가 아니면 0을 반환함
     *  @code
     *  while (1) {
           fread(node, sizeof(Node), 1, fp);
           if (feof(fp)) break;
           printf("Data: %d\n", node->data);
     *  }
     *  이런 식으로 fread를 한 번 더 써서 에러를 만든 다음에 feof를 얻어야 함.
     *  https://me.tistory.com/380 참고
     *  근데 시험 중에는 또 어떻게 해야할지...
     */
    feof(fp);

    /**
     * 출력 버퍼를 비워 파일로 즉시 쓰게 - 성공 시 0, 실패 시 EOF 반환
     * strong: !주의! - 읽기 스트림에는 사용하지 않기
     */
    fflush(fp);

    /**
     * 파일 포인터 위치 조정
     * fseek(fp, offset, whence); - 성공 시 0, 실패 시 EOF 반환
     */
    rewind(fp);                 // 파일 처음으로 이동, 에러 상태도 초기화하기 때문에 fseek로 하는 것과 약간 다름
    fseek(fp, 0, SEEK_SET);     // 파일 처음으로부터 +0바이트
    fseek(fp, 10, SEEK_CUR);    // 파일 현재 위치로부터 +10바이트
    fseek(fp, -5, SEEK_END);    // 파일 끝으로부터 -5바이트

    return 0;
}
