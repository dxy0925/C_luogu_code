//
// Created by ddd on 2026/12/1.
//
//
// Created by ddd on 2026/12/1.
//
#include<stdio.h>
int main() {
    char a[5] ={'0'};
    for (int i =0;i<5;i++) {
        scanf("%c",&a[i]);
    }
    int i =0;
    for (int i =4;i>=0;i--) {
        if (a[i] == ' ') {
            continue;
        }
        printf("%c",a[i]);
    }
    return 0;
}