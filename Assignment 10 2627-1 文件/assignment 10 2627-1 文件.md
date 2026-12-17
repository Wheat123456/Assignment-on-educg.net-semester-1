# Assignment 10 2627-1 文件

* 编程题

## 1. 将短句“Programming is fun!”写入文件f1.txt.

【问题描述】将短句&ldquo;Programming is fun!&rdquo;写入文件f1.txt.

【输入形式】无

【输出形式】文件f1.txt，内容是：Programming is fun!

【样例输入】

【样例输出】Programming is fun!

【样例说明】注意空格。

【评分标准】无

## 2. 从键盘输入一行字符，写到文件f3.txt中。

【问题描述】从键盘输入一行字符，写到文件f3.txt中。

【输入形式】键盘输入一行字符

【输出形式】文件f3.txt

【样例输入】I love programming!

【样例输出】文件f3.txt内容：I love programming!

【样例说明】请注意是一行字符。

【评分标准】无

## 3. 统计文件的行数

【问题描述】读lx12_3.txt文件，显示在屏幕上，如果有大写字母，则改成小写字母再输出，并统计行数。根据回车符统计文件的行数。

【输入形式】读文件

【输出形式】输出到屏幕

【样例输入】文件内容如

``` text
A
bC
```

【样例输出】

``` text
a
bc
line is 2
```

【样例说明】

【评分标准】

## 4. 字符串替换（新）

【问题描述】

编写程序将一个指定文件中某一字符串替换为另一个字符串。要求：（1）被替换字符串若有多个，均要被替换；（2）指定的被替换字符串，大小写无关。

【输入形式】

给定文件名为filein.txt。从控制台输入两行字符串（不含空格，行末尾都有回车换行符），分别表示被替换的字符串和替换字符串。

【输出形式】

将替换后的结果输出到文件fileout.txt中。

【样例输入】

从控制台输入两行字符串：

``` text
in
out
```

文件filein.txt的内容为：

``` c
#include <stdio.h>

void main()
{
    FILE * IN;
    if((IN=fopen("in.txt","r"))==NULL)
    {
       printf("Can’t open in.txt!");
       return;
    }
    fclose(IN);
}
```

【样例输出】

文件fileout.txt的内容应为：

``` 不是 c
#outclude <stdio.h>

void maout()
{
    FILE * out;
    if((out=fopen("out.txt","r"))==NULL)
    {
       prouttf("Can’t open out.txt!");
       return;
    }
    fclose(out);
}
```

【样例说明】

输入的被替换字符串为in，替换字符串为out，即将文件filein.txt中的所有in字符串（包括iN、In、IN字符串）全部替换为out字符串，并输出保存到文件fileout.txt中。

【评分标准】

该题要求得到替换后的文件内容，共有5个测试点。上传C语言文件名为replace.c。

## 5. 将文本文件test.txt中所有包含字符串 for 的行输出

【问题描述】编写一程序，用于将文本文件test.txt中所有包含字符串 for 的行输出

【输入形式】文件

【输出形式】屏幕，包含字符串 for 的行输出

【样例输入】文件test.txt内容：

``` text
I love programming! 
I love my country !
Thank you very much for your favor!
```

【样例输出】

``` text
The row including 'for' is :3
Thank you very much for your favor!
```

【样例说明】注意输出中的空格

【评分标准】无
