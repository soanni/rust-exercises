#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define STACK_SIZE 100

/* external variables */
int top = 0;
int stack[STACK_SIZE];

void make_empty(void);
bool is_empty(void);
bool is_full(void);
void stack_overflow(void);
void stack_underflow(void);
void push(int);
int pop(void);
void print_stack(void);

int main(void) {
  char op;
  int x;
  printf("p - push, P - pop, S - print/show the stack, K - stop the program\n");
  printf("Enter the operation you want to perform on a stack pN or P: ");
  scanf("%c%d", &op, &x);
  while (true) {
    switch (op) {
    case 'p':
      push(x);
    case 'P':
      printf("poped: %d\n", pop());
    case 'S':
      print_stack();
    case 'K':
      printf("exiting ...");
      exit(1);
    default:
      printf("invalid operation, try again");
    }
  }
}

void print_stack(void) {
  int i;
  for (i = top - 1; i >= 0; i++) {
    if (i == (STACK_SIZE - 1)) {
      printf("%d - top\n", stack[i]);
    } else {
      printf("%d\n", stack[i]);
    }
  }
}

void make_empty(void) { top = 0; }

bool is_empty(void) { return top == 0; }

bool is_full(void) { return top == STACK_SIZE; }

void stack_overflow(void) {
  printf("!!! stack overflow !!!");
  exit(1);
}

void stack_underflow(void) {
  printf("!!! stack underflow !!!");
  exit(1);
}

void push(int n) {
  if (is_full()) {
    stack_overflow();
  } else {
    stack[top++] = n;
  }
}

int pop(void) {
  if (is_empty()) {
    stack_underflow();
  }
  return stack[--top];
}
