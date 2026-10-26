#include <iostream> 
using namespace std; 
const int SIZE = 5; 
int arr[SIZE]; 
int top = -1; 
void push(int value) { 
if (top == SIZE - 1) { 
cout << "Stack Overflow\n"; 
return; 
} 
arr[++top] = value; 
} 
void pop() { 
if (top == -1) { 
cout << "Stack Underflow\n"; 
return; 
} 
cout << "Removed: " << arr[top--] << endl; 
} 
void display() { 
for (int i = top; i >= 0; i--) { 
cout << arr[i] << " "; 
} 
cout << endl; 
} 
int main() { 
push(10); 
push(20); 
push(30); 
display(); 
pop(); 
display(); 
return 0;
}
