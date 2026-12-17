/*
2. 从键盘输入一行字符，写到文件f3.txt中。

【问题描述】从键盘输入一行字符，写到文件f3.txt中。

【输入形式】键盘输入一行字符

【输出形式】文件f3.txt

【样例输入】I love programming!

【样例输出】文件f3.txt内容：I love programming!

【样例说明】请注意是一行字符。

【评分标准】无
*/

#include <stdio.h>

int main(){
    FILE *f3 = fopen("f3.txt", "w");
    char s[80];
    fgets(s, 80, stdin);
    for(int i = 0; i < 80; i++){
        if(*(s+i) == '\n'){
            *(s+i) = '\0';
            break;
        }
    }
    fprintf(f3, s);
}