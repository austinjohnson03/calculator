#include <stdio.h>
#include "stack.h"

int main(int argc, char *argv[]) {
  Stack *s = init_stack();
  Value v;
  ValueType t;

  // Push some numbers
  v.d = 3.14;
  push(s, v, TYPE_DOUBLE);

  v.i = 42;
  push(s, v, TYPE_INT);

  // Push some operators
  v.c = '+';
  push(s, v, TYPE_CHAR);

  v.c = '*';
  push(s, v, TYPE_CHAR);

  // Pop everything and print
  while (s->top >= 0) {
    Value popped = pop(s, &t);
    switch (t) {
      case TYPE_INT:
        printf("INT: %d\n", popped.i);
        break;
      case TYPE_DOUBLE:
        printf("DOUBLE: %f\n", popped.d);
        break;
      case TYPE_CHAR:
        printf("CHAR: %c\n", popped.c);
        break;
    }
  }

  // Free memory
  free(s->data);
  free(s->types);
  free(s);

  return 0;
}
