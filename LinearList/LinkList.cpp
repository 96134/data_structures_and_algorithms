#include <stdio.h>
#include <cstdlib>

using namespace std;

typedef struct LinkNode{
  int data;
  struct LinkNode *next;
}LinkNode,*LinkList;

//带头节点
void InitLinkList(LinkList &S){
  LinkNode *p = (LinkNode *)malloc(sizeof(LinkNode));
  if(!)
  p->next = NULL;
  S = p;
}

//增（前插）
bool AddFrontLinkNode(LinkList &S,int x){
  
  LinkNode *p = (LinkNode *)malloc(sizeof(LinkNode));
  p->next = NULL;
  p->data = x;
}

int main(){

}