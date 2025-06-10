#include <stdio.h>

int main() {
    int number = 4;
    FILE* fp;

    // 스트림 포인터가 들어갈 인자 위치가 매번 다름;
    fp = fopen("example.txt", "r");
    fclose(fp);
    feof(fp);
    fflush(fp);
    fseek(fp, 0, SEEK_SET);
    fgetc(fp);
    fgetln(fp, 5);
    fputs("hello world", fp);
    fputc('a', fp);
    fprintf(fp, "hello world %d", 123);
    fscanf(fp, "hello world %d", 123);
    fwrite(&number, sizeof(int), 1, fp);
    fread(&number, sizeof(int), 1, fp);

    return 0;
}
