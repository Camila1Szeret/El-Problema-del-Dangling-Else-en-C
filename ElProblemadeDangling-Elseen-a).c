/*
 ============================================================================
 Name        : ElProblemadelDangling-ElseenC.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

//este es el codigo a)
int main() {
    int x = 5, y = 8;

    if (y == 8) {
        if (x == 5)
            puts("@@@@@");
        else
            puts("#####");
        puts("$$$$$");
        puts("&&&&&");
    }

    return 0;
}

