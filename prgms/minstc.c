#include<stdio.h>
void push();
void pop();
void display();
void findMin();
int ele, top = -1, max;
int stack[20];
void push() {
    if (top == max - 1) {
        printf("Overflow\n");
    } else {
        printf("Enter element: ");
        scanf("%d", &ele);
        top++;
        stack[top] = ele;
    }
}
void pop() {
    if (top == -1) {
        printf("Underflow\n");
    } else {
        printf("Popped: %d\n", stack[top]);
        top--;
    }
}
void display() {
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Stack elements: ");
        for (int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}
void findMin() {
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        int min = stack[0];
        for (int i = 1; i <= top; i++) {
            if (stack[i] < min) {
                min = stack[i];
            }
        }
        printf("Minimum element: %d\n", min);
    }
}
int main() {
    int choice;
    printf("Enter size of stack: ");
    scanf("%d", &max);
    while (1) {
        printf("\n1. Push\n2. Pop\n3. Display\n4. Find Minimum\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: push();
            break;
            case 2: pop(); 
            break;
            case 3: display(); 
            break;
            case 4: findMin(); 
            break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}