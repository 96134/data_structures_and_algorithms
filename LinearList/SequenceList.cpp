#include <stdio.h>
#define MaxSize 10
using namespace std;

typedef struct{
  int data[MaxSize];
  int length;
}SqList;

//创
void InitList(SqList &L){
  for(int i=0;i<MaxSize;i++){
    L.data[i]=0;
  };
  L.length=0;
};

//增
bool AddIndexValue(SqList &L,int i,int v){
  if(i>=MaxSize || i<0) return false;
  L.data[i]=v;
  L.length++;
  return true;
};

//删
bool DeleteIndexValue(SqList &L,int i){
  if(i>=L.length || i<0) return false;
  SqList Lcp;
  int l=0;
  for(;l<i;l++){
    Lcp.data[l]=L.data[l];
  }
  l++;
  if(l==L.length){
    L=Lcp;
    return true;
  }
  for(;l<L.length;l++){
    Lcp.data[l]=L.data[l];
  }
  L=Lcp;
  return true;
}

//改

//查

int main(){
  SqList L;
  InitList(L);
  int l[]={12,3,3,4,5,3,2};
  int length=sizeof(l)/sizeof(int);
  for(int i=0;i<length;i++){
    bool b = AddIndexValue(L,i,l[i]);
    printf("位序为%d的顺序表元素创建%s\n",i+1,b?"成功":"失败");
  }
  bool b=DeleteIndexValue(L,5);
  printf("位序为6的顺序表元素删除%s\n",b?"成功":"失败");
  return 0;
}