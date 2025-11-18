#include<iostream>
using namespace std;

class node {
protected:
	int element;
	node* next_node;
	node* previous_node;
public:
	node(int i=0,node* n = nullptr,node* p=nullptr) {
		element = i;
		next_node = n;
		previous_node = p;
	}
	int retrieve() {
		return element;
	}
	node* next()const {
		return next_node;
	}
	node* previous()const {
		return previous_node;
	}
	void setnext(node* n){
		next_node = n;
	}
	void setelemet(int s){
		element = s;
	}
	void setprevious(node* a){
		previous_node = a;
	}
};
class doublylist {
protected:
	node* list_head;
public:
	//constructor
	doublylist(node* l = nullptr) {
		list_head = l;
	}
	/*Accessors*/
	node* head() {
		return list_head;
	}
	int front() {
		if (empty()) {
			throw underflow_error("lsit is empty");
		}
		else {
			return list_head->retrieve();
		}
	}
	bool empty() {
		if (list_head == nullptr) {
			return true;
		}
		else {
			return false;
		}	
	}
	int end() {
		node* p = list_head;
		for (node* ptr = head();ptr != nullptr;ptr = ptr->next()) {
			p = ptr;
		}
		return p->retrieve();
	}
	int size() {
		int count = 0;
		for (node* ptr = head();ptr != nullptr;ptr = ptr->next()) {
			count = count + 1;
		}
		return count;
	}
	int count(int n) {
		int count = 0;
		for (node* ptr = head();ptr != nullptr;ptr = ptr->next()) {
			if (ptr->retrieve() == n) {
				count += 1;
			}
		}
		return count;
	}
	/*mutators*/
	void display() {
		for (node* ptr = head();ptr != nullptr;ptr = ptr->next()) {
			cout << ptr->retrieve()<<" ";
		}
		cout << endl;
	}
	void push_front(int a) {
		node* new_node = new node(a,head(),nullptr);
		if (!empty()) {
			head()->setprevious(new_node);
		}
		list_head = new_node;
	}
	int pop_front() {
		if (empty()) {
			throw underflow_error("list is empty");
		}
		
		node* old_head = list_head;
		list_head = list_head->next();
		if (list_head != nullptr) {
			list_head->setprevious(nullptr);
		}
		delete old_head;
	}
	void push_end(int n) {
		if (empty()) {
			throw underflow_error("list is empty");
		}
		node* last = head();
		for (node* ptr = head();ptr != nullptr;ptr = ptr->next()) {
			last = ptr;
		}
		node* new_node = new node(n, nullptr, last);
		last->setnext(new_node);
	}
	int pop_end() {
		if (empty()) {
			throw underflow_error("list is empty");
		}
		node* last = head();
		node* ptr = list_head;
		for ( ptr = head();ptr->next()!=nullptr;ptr = ptr->next()) {
			last = ptr;
		}
		last->setnext(nullptr);
		delete ptr;	
	}
	int erase(int b) {
		if (empty()) {
			throw underflow_error("list is empty");
		}

		node* current = head();

		while (current != nullptr) {
			if (current->retrieve() == b) {
				node* to_delete = current;

				// Case 1: deleting head
				if (current == list_head) {
					list_head = current->next();
					if (list_head != nullptr) {
						list_head->setprevious(nullptr);
					}
					current = list_head; // move forward safely
				}
				// Case 2: deleting non-head
				else {
					node* prev = current->previous();
					node* next = current->next();
					if (prev != nullptr) prev->setnext(next);
					if (next != nullptr) next->setprevious(prev);
					current = next; // move forward safely
				}

				delete to_delete; // delete node
			}
			else {
				current = current->next(); // move forward if not matched
			}
		}
	}
	



};
int main() {
	doublylist l1;
	//cout << "the size of the list is: " << l1.size()<<endl;
	//cout << "the number is in this list is: " << l1.count(5) << endl;
	l1.push_front(5);
	l1.push_front(15);
	l1.push_end(30);
	l1.push_front(5);
	l1.push_end(13);
	l1.push_end(30);
	l1.push_front(30);
	l1.push_end(14);
	l1.push_front(30);
	l1.erase(30);
	l1.display();

	cout << "the size of the list is: " << l1.size() << endl;
	cout << "the number is in this list is: " << l1.count(5) << endl;
	return 0;
};