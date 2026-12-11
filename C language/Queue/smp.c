#include<stdio.h>
#define size 5
int q[size];
int front=-1;
int rear=-1;
void enq(int num){
  if(rear==size-1) printf("full");
  else{
    if(front==-1) front=0;
    rear++;
    q[rear]=num;
  }
}
void dq(){
  if(front==-1) printf("empty");
  else{
    if(front==rear) front=rear=-1;
     else{
    front++;
  }
  }
 
}
void display(){
  if(front==-1) printf("enpty");
  else{
    for(int i=front;i<=rear;i++){
      printf("%d",q[i]);
    }
  }
}
void main(){
  
}