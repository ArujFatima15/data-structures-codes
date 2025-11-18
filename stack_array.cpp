#include<iostream>
using namespace std;

class stack {
protected:
	int size;
	int top;
	int* arr;
public:
	stack(int s =10) {
		size = s;
		top = -1;
		arr = new int[size];
	}
	bool empty() {
		if (top == -1) {
			return true;
		}
		else {
			return false;
		}
	}
	bool full() {
		if (top == size - 1) {
			return true;
		}
		else {
			return false;
		}
	}
	void push_item(int value) {
		if (full()) {
			int* new_array = new int[size * 2];
			for (int i = 0;i < size;i++) {
				new_array[i] = arr[i];
				
			}
			delete[] arr;
			arr = new_array;
			size = size * 2;
		}
		arr[++top] = value;
	}
	void pop_item() {
		if (empty()) {
			cout << "Empty";
			return;
		}
		int delete_item = arr[top--];
		cout << "the value you poped is: " << delete_item <<endl;
	}
	void display() {
		if (empty()) {
			cout << "Empty";
			return;
		}
		cout << "the elements of stack are: ";
		for (int i = 0;i <= top;i++) {
			cout << arr[i] << " ";
		}
		cout << endl;
	}
	int stack_size() {
		return (top + 1);
	}
	~stack() {
		delete[] arr;
	}

};
int main() {
	stack s(3);
	s.push_item(10);
	s.push_item(30);
	s.push_item(15);
	s.push_item(31);
	s.display();
	s.pop_item();
	s.pop_item();
	s.pop_item();
	s.pop_item();
	
	s.display();
	return 0;

}