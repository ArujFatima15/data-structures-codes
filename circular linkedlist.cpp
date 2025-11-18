#include<iostream>
using namespace std;
class node {
protected:
	int element;
	node* next_node;
public:
	node(int e = 0,node* n = nullptr) {
		element = e;
		next_node = n;
	}
	int retrieve() {
		return element;
	}
	node* next() {
		return next_node;
	}
	void setnext(node* a) {
		next_node = a;
	}
};
class circularlist {
protected:
	node* list_head;
public:
	circularlist(node* l = nullptr) {
		list_head = l;
	}
	node* head() {
		return list_head;
	}
	int front() {
		if (empty()) {
			throw underflow_error("list is empty");
		}
		else {
			return list_head->retrieve();
		}
	}
	int end() {
		if (empty()) { return 0; }
		node* last = list_head;
		while (last->next() != head()) {
			last = last->next();
		}
		return last->retrieve();	
	}
	bool empty() {
		if (list_head == nullptr) {
			return true;
		}
		else {
			return false;
		}
	}
	int size() {
		if (empty()) {
			return 0;
		}
		int count = 1;
		node* temp = head()->next();
		while(temp!=head()){
				count += 1;
				temp = temp->next();
		}
     return count;
	}
	
	int count(int n) {
		if (empty()) { return 0; }
		int count = 0;
		node* ptr = head();
		while (ptr->next() != head()) {
			if (ptr->retrieve() == n) {
				count += 1;
			}
			ptr = ptr->next();
		}
		
		return count;
	}
	void display() {
		if (empty()) {
			cout << "list is empty:" << endl;
		}
		node* temp = list_head;
		do {
			cout << temp->retrieve() << " ";
			temp = temp->next();
		} while (temp != head());
		cout << endl;
	}
	void push_front(int n) {
		node* new_node = new node(n);
		if (empty()) {
			new_node->setnext(new_node);
			list_head = new_node;
		}
		else {
			node* ptr = head();
			while (ptr->next() != head()) {
				ptr = ptr->next();
			}
			new_node->setnext(head());
			ptr->setnext(new_node);
			list_head = new_node;
		}
	}
	void pop_front() {
		if (empty()) {
			throw underflow_error("list is empty");
		}
		node* old_head = list_head;
		if (old_head->next() == old_head) {
			delete old_head;
			list_head = nullptr;
			return;
		}
		node* temp = list_head;
		while (temp->next()!= list_head) {
			temp = temp->next();
		}
		temp->setnext(list_head->next());
		list_head = list_head->next();
		delete old_head;
	}
	void push_end(int b) {
		node* new_node = new node(b);
		if (empty()) {
			list_head = new_node;
			new_node->setnext(new_node);
			return;
		}
		node* last = list_head;
		while (last->next() != list_head) {
			last = last->next();
		}
		new_node->setnext(list_head);
		last->setnext(new_node);
	}
	void pop_end() {
		if (empty()) {
			cout << "list is emoty:" << endl;
			return;
		}
		node* old_head = list_head;
		if (list_head->next() == list_head) {
			delete old_head;
			list_head = nullptr;
		}
		node* last = list_head;
		node* temp = list_head;
		while (temp->next() != list_head) {
			last = temp;
			temp = temp->next();	
		}
		last->setnext(list_head);
		delete temp;
	}
	void erase(int c) {
		if (empty()) {
			cout << "List is empty." << endl;
			return;
		}
		while (list_head && list_head->retrieve() == c) {
			node* old_head = list_head;
			if (old_head->next() == old_head) {
				delete old_head;
				list_head = nullptr;
				return;
			}
			node* temp = list_head;
			while (temp->next() != list_head) {
				temp = temp->next();
			}
			temp->setnext(list_head->next());
			list_head = list_head->next();
			delete old_head;
		}
		node* prev = list_head;
		node* curr = list_head->next();

		while (curr != list_head) {
			if (curr->retrieve() == c) {
				prev->setnext(curr->next());
				delete curr;
				curr = prev->next();
			}
			else {
				prev = curr;
				curr = curr->next();
			}
		}
	}

};
int main() {
	circularlist c1;
	c1.push_front(10);
	c1.push_front(10);
	c1.push_end(30);

	/*c1.pop_end();*/
	/*1.erase(10);*/
	c1.display();
	cout << "the size is:" << c1.size() << endl;
	return 0;
}