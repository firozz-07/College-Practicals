#include<stdio.h>
#define size 5
int stack[size];
int top=-1;
void push(){
  if(top==size-1) printf("full");
  else{
    int count,num;
    printf("how many?");
    scanf("%d",&count);
    for(int i=0;i<count;i++){
      printf("enter element");
      scanf("%d",&num);
      if(top==size-1) printf("full");
      else{
        top++;
        stack[top]=num;
      }

    }
  }
}
void display(){
  for(int i=0;i<=top;i++){
    printf("%d",stack[i]);
  }
}
void pop(){
  if(top==-1) printf("empty");
  else{
    top--;
  }
}
void main(){
  push();
  display();
  pop();
  display();
}