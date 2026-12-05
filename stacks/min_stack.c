#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 30000

typedef struct {
    int* data;
    int* mins;
    int top;
} MinStack;

MinStack* minStackCreate() {
    MinStack* obj = (MinStack*)malloc(sizeof(MinStack));
    obj->data = (int*)malloc(MAX_SIZE * sizeof(int));
    obj->mins = (int*)malloc(MAX_SIZE * sizeof(int));
    obj->top = -1;
    return obj;
}

void minStackPush(MinStack* obj, int val) {
    obj->top++;
    obj->data[obj->top] = val;
    if (obj->top == 0 || val <= obj->mins[obj->top - 1]) {
        obj->mins[obj->top] = val;
    } else {
        obj->mins[obj->top] = obj->mins[obj->top - 1];
    }
}

void minStackPop(MinStack* obj) {
    if (obj->top >= 0) obj->top--;
}

int minStackTop(MinStack* obj) {
    return obj->data[obj->top];
}

int minStackGetMin(MinStack* obj) {
    return obj->mins[obj->top];
}

void minStackFree(MinStack* obj) {
    free(obj->data);
    free(obj->mins);
    free(obj);
}

int main() {
    // Typical case
    MinStack* ms = minStackCreate();
    minStackPush(ms, -2);
    minStackPush(ms, 0);
    minStackPush(ms, -3);
    printf("Typical Min: %d\n", minStackGetMin(ms)); // -3
    minStackPop(ms);
    printf("After Pop Min: %d\n", minStackGetMin(ms)); // -2
    minStackFree(ms);

    // Edge case: duplicate minimum values pushed and popped
    MinStack* edgeMs = minStackCreate();
    minStackPush(edgeMs, 1);
    minStackPush(edgeMs, 1);
    minStackPop(edgeMs);
    printf("Edge Duplicate Min: %d\n", minStackGetMin(edgeMs)); // 1
    minStackFree(edgeMs);

    return 0;
}