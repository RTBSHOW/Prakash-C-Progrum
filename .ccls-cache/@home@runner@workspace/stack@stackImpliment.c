#include<stdio.h>
#include<stdlib.h>
struct Stack
{
int Capacity;
int top;
int *arr[];

};
int main()
{
  struct Stack s;
  s.Capacity=60;
  s.top=-1;
  s.arr[]=(int*)malloc(s.Capacity * sizeof(int));
  return 0;
}