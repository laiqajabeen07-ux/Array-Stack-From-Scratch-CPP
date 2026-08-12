// Stack.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class ArrayStack {
    int arr[100];   //fixed array size
    int top;        //sab sy upper wali item ka index

public:
    ArrayStack()
    {
        top = -1;     //shuru mei stack khali ha
    }
    void push(int val) {
        if (top == 99)
        {
            cout << "stack Overflow\n";
            return;
        }
        top++;
        arr[top] = val;      //nayi item top pr add hgai
    }
    void pop() {
        if (top == -1)
        {
            cout << "stack Underflow\n";
            return;
        }
        top--;     //top item k hata do
    }
    int peek() {
        if (top == -1)
        {
            cout << "stack empty\n";
            return -1;
        }
        return arr[top];         //sab sy top wali value return krdo
    }
    bool isEmpty() {
        return top == -1;   //stack empty ha ya nahi check krny k liye
    }
    bool isFull() {
        return top == 99;   //stack full ha ya nahi check krny k liye
    }
    int size() {
        return top + 1;
    }
    void display() {
        if (top == -1)
        {
            cout << "stack empty\n";
            return;
        }
        cout << "displaying Stack : ";
        for (int i = top;i >= 0;i--)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    void clear()
    {
        top = -1;
        cout << "stack is empty now";
    }
};

int main()
{
    ArrayStack stack;
    stack.push(10);
    stack.push(20);
    stack.push(30);
    stack.push(40);
    stack.push(50);
    cout << "Displaying the stack";
    stack.display();
    stack.pop();
    cout << "Displaying the stack after pop";
    stack.display();
    stack.peek();
    stack.isEmpty();
    stack.isFull();
    stack.size();
    stack.clear();
    cout << "Displaying the stack after clearing the stack";
    stack.display();

}
