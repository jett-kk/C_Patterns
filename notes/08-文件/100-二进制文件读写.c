#include <stdio.h>

#define STU_NUM 3

typedef struct {
    int id;
    char name[32];
    int score;
} Student;

int main(void)
{
    FILE *fp = NULL;
    Student in[STU_NUM];
    Student back[STU_NUM];
    int i;

    for (i = 0; i < STU_NUM; i++) {
        if (scanf("%d %31s %d", &in[i].id, in[i].name, &in[i].score) != 3) {
            in[i].id = 0;
            in[i].name[0] = '\0';
            in[i].score = 0;
        }
    }

    /* 整块二进制写入 */
    fp = fopen("stu.dat", "wb");
    if (fp == NULL) {
        printf("文件打开失败\n");
        return 0;
    }
    if (fwrite(in, sizeof(Student), STU_NUM, fp) != STU_NUM) {
        printf("写入失败\n");
        fclose(fp);
        return 0;
    }
    fclose(fp);

    /* 重新打开，整块读回 */
    fp = fopen("stu.dat", "rb");
    if (fp == NULL) {
        printf("文件打开失败\n");
        return 0;
    }
    if (fread(back, sizeof(Student), STU_NUM, fp) != STU_NUM) {
        printf("读取失败\n");
        fclose(fp);
        return 0;
    }
    fclose(fp);

    for (i = 0; i < STU_NUM; i++) {
        printf("%d %s %d\n", back[i].id, back[i].name, back[i].score);
    }
    return 0;
}
