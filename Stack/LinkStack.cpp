#include <stdio.h>
#include <iostream>
using namespace std;

typedef struct LinkNode{
  int data;
  struct LinkNode *next;
}*LiStack;

void InitStack(LiStack &S){
  S = NULL;
}

int main(){
  // 定义链栈
  LiStack S;
  InitStack(S);
}