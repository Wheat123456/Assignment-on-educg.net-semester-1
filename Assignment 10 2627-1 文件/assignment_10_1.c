/*
1. 将短句“Programming is fun!”写入文件f1.txt.

【问题描述】将短句“Programming is fun!”写入文件f1.txt.

【输入形式】无

【输出形式】文件f1.txt，内容是：Programming is fun!

【样例输入】

【样例输出】Programming is fun!

【样例说明】注意空格。

【评分标准】无
*/

#include <stdio.h>

int main(){
    FILE *fp = fopen("f1.txt", "w");
    fprintf(fp, "Programming is fun!");
    fclose(fp);
}