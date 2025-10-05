#include "stack.h"


Stack *init_stack() {
  Stack *s = malloc(sizeof(Stack));
  int init_cap = 4;

  if (!s) {
    fprintf(stderr, "Failed to allocate memory for stack\n");
    exit(EXIT_FAILURE);
  }
  s->data = malloc(sizeof(Value) * init_cap);
  s->types = malloc(sizeof(ValueType) * init_cap);

  if (!s->data || !s->types) {
    fprintf(stderr, "Failed to allocate memory for stack\n");
    exit(EXIT_FAILURE);
  }

  s->top = -1;
  s->capacity = init_cap;

  return s;
}

void push(Stack *s, Value val, ValueType type) {
  if (s->top + 1 >= s->capacity) {
    int new_cap = s->capacity * 2;
    Value *new_data = realloc(s->data, sizeof(Value) * new_cap);
    ValueType *new_types = realloc(s->types, sizeof(ValueType) * new_cap);

    if (!new_data || !new_types) {
      fprintf(stderr, "Failed to allocate memory for stack\n");
      exit(EXIT_FAILURE);
    }

    s->data = new_data;
    s->types = new_types;
    s->capacity = new_cap;
  }

  s->top++;
  s->data[s->top] = val;
  s->types[s->top] = type;
}

Value pop(Stack *s, ValueType *type) {
  Value v = {0};

  if (s->top < 0) return v;
  *type = s->types[s->top];
  v = s->data[s->top];
  s->top--;
  return v;
}

Value peek(Stack *s, ValueType *type) {
  if (s->top < 0) {
    fprintf(stderr, "Stack underflow.\n");
    exit(EXIT_FAILURE);
  }
  *type = s->types[s->top];
  return s->data[s->top];
}
