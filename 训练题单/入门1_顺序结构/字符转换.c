//
// Created by ddd on 2026/12/1.
//
//
// Created by ddd on 2026/12/1.
//
#include<stdio.h>
int main() {
    char input_char;
    // printf("%d",'a'-'A');  //可以输出小写字母与大写字母的ascii差值为32
    scanf("%c",&input_char);
    printf("%c",input_char-32);//直接将小写字符的ascii-32即可得到相对应的大写字母
    return 0;
}