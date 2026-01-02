#include <iostream>
using namespace std;

class Stack {
private:
    int arr[100];
    int top;
    int size;

public:
    Stack(int s) {
        size = s;
        top = -1;
    }

    void push(int x) {
        if (top == size - 1) {
            cout << "Stack Overflow! Cannot push " << x << endl;
        } else {
            arr[++top] = x;
            cout << x << " pushed into stack.\n";
        }
    }

    int pop() {
        if (top == -1) {
            cout << "Stack Underflow! Nothing to pop.\n";
            return -1;
        }
        int value = arr[top--];
        cout << value << " popped from stack.\n";
        return value;
    }

    int peek() {
        if (top == -1) {
            cout << "Stack is empty.\n";
            return -1;
        }
        return arr[top];
    }

    void display() {
        if (top == -1) {
            cout << "Stack is empty.\n";
            return;
        }
        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    int sum() {
        int total = 0;
        for (int i = 0; i <= top; i++) {
            total += arr[i];
        }
        return total;
    }
};

int main() {
    int size;
    cout << "Enter stack size: ";
    cin >> size;

    Stack s(size);

    while (true) {
        int choice, value;

        cout << "\n---- Stack Menu ----\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Sum of Elements\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            value = s.peek();
            if (value != -1)
                cout << "Top element: " << value << endl;
            break;

        case 4:
            s.display();
            break;

        case 5:
            cout << "Sum of stack elements: " << s.sum() << endl;
            break;

        case 6:
            cout << "Exiting...\n";
            return 0;

        default:
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}