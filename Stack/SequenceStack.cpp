#include <stdio.h>

#define MaxSize 10
typedef struct{
  int data[MaxSize];
  int top;
}SqStack;

//创（初始化）
void InitStack(SqStack &S){
  S.top=-1;
}
//判空
bool StackEmpty(SqStack S){
  if(S.top=-1)
    return true;
  return false;
}

//增（进栈）
bool Push(SqStack &S,int x){
  if(S.top==MaxSize-1)
    return false;
  S.top=S.top+1;
  S.data[S.top]=x;
  return true;
}

//删（出栈）
bool Pop(SqStack &S,int &x){
  if(S.top==-1)
    return false;
  x=S.data[S.top];
  S.top=S.top-1;
  return true;
}

int main(){
  SqStack s;
  InitStack(s);
  printf("%d\n",Push(s,1));
  printf("%d\n",Push(s,2));
  printf("%d\n",Push(s,3));
  printf("%d\n",Push(s,4));
  int l[4];
  for(int i=0;i<4;i++){
    Pop(s,l[i]);
    printf("%d\n",l[i]);
  }
}