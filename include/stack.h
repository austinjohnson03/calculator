#ifndef STACK_H
#define STACK_H

#include <stdio.h>
#include <stdlib.h>

typedef enum {
  TYPE_INT,
  TYPE_DOUBLE,
  TYPE_CHAR
} ValueType;

typedef union {
  int i;
  double d;
  char c;
} Value;

typedef struct {
  Value *data;
  ValueType *types;
  int top;
  int capacity;
} Stack;

Stack *init_stack();
void push(Stack *s, Value val, ValueType type);
Value pop(Stack *s, ValueType *type);

#endif // STACK_H
