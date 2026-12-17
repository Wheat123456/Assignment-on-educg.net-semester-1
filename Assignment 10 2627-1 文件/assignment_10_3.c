/*
3. 统计文件的行数

【问题描述】读lx12_3.txt文件，显示在屏幕上，如果有大写字母，则改成小写字母再输出，并统计行数。根据回车符统计文件的行数。

【输入形式】读文件

【输出形式】输出到屏幕

【样例输入】文件内容如

A
bC

【样例输出】

a
bc
line is 2

【样例说明】

【评分标准】
*/

#include <stdio.h>

int main(){
    int n = 0;
    char s[80];
    FILE *lx12_3 = fopen("lx12_3.txt", "r");
    while(fgets(s, 80, lx12_3)){
        n++;
        // printf(s);
        for(int i = 0; *(s+i) != '\0'; i++){
            if(*(s+i) >= 'A' && *(s+i) <= 'Z'){
                putchar(*(s+i) + 32);
            }else{
                putchar(*(s+i));
            }
        }
    }
    fclose(lx12_3);
    printf("\nLine is %d\n", n);
}