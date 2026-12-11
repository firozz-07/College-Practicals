#include<stdio.h>
#define size 5
int q[size];
int front=-1;
int rear=-1;
void enq(int num){
if((rear+1)%size==front) printf("front");
else{
  if(front==-1) front=0;
  rear=(rear+1)%size;
  q[rear]=num; 
}
}
void dq(){
  if(front==-1) printf("empty");
  else{
    if(front==rear) rear=front=-1;
    else{
      front=(front+1)%size;
    }
  }
}
void dspl(){
  if(front==-1) printf("empty");
  else{
    int i=front;
    do{
      printf("%d",q[i]);
      i=(i+1)%size;
    }while(i!=(rear+1%size));
  }
}