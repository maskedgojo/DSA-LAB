void sortStack(Stack* input) {
    Stack temp;
    initStack(&temp);

    while (!isEmpty(input)) {
        int current = pop(input);
        while (!isEmpty(&temp) && temp.items[temp.top] > current) {
            push(input, pop(&temp));
        }
        push(&temp, current);
    }
    while (!isEmpty(&temp)) {
        push(input, pop(&temp));
    }
}




void sortedInsert(struct Stack* stack, int element) {
    if (isEmpty(stack) || peek(stack) <= element) {
        push(stack, element);
        return;
    }
    int temp = pop(stack);
    sortedInsert(stack, element);
    push(stack, temp);
}

void sortStack(struct Stack* stack) {
    if (isEmpty(stack)) {
        return;
    }
    int temp = pop(stack);
    sortStack(stack);
    sortedInsert(stack, temp);
}