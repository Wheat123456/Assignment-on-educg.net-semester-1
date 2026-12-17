/*
5. 将文本文件test.txt中所有包含字符串 for 的行输出

【问题描述】编写一程序，用于将文本文件test.txt中所有包含字符串 for 的行输出

【输入形式】文件

【输出形式】屏幕，包含字符串 for 的行输出

【样例输入】文件test.txt内容：

I love programming! 
I love my country !
Thank you very much for your favor!

【样例输出】

The row including 'for' is :3
Thank you very much for your favor!

【样例说明】注意输出中的空格

【评分标准】无
*/

#include <stdio.h>

int main(){
    FILE *test = fopen("test.txt", "r");
    char s[80];
    int t = 0;
    while(fgets(s, 80, test)){
        t++;
        for(int i = 0; s[i] != '\0'; i++){
            if(i+2 < 80 && s[i] == 'f' && s[i+1] == 'o' && s[i+2] == 'r'){
                printf("The row including 'for' is : %d\n",t);
                printf(s);
                return 0;
            }
        }
    }
}