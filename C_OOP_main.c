#include"C_OOP_bird.h"
#include<stdio.h>
#include<stdlib.h>

int main(){

    ClassBird *Bird=(ClassBird*)malloc(sizeof(ClassBird));
    BirdInit(Bird);

    printf("Bird's name:%s\n",Bird->GetName(Bird));
    printf("Bird's color:%d\n",(BirdColor*)Bird->GetColor(Bird));
};