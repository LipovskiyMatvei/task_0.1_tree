using namespace std;
#include <fstream>
#include <iostream>
#include <string>

struct Node {

	int key;

	Node* left;
	Node* right;

};


Node* create(int value) {
	
	Node* newNode = new Node;

	newNode->key   = value;
	newNode->left  = nullptr;
	newNode->right = nullptr;


	return newNode;
}



void insert(Node* root, int value) {
	Node* current = root;

	while (true) {
		if (value < current->key) {

			if (current->left == nullptr) {
				current->left = create(value);
				break;
			}  

		else  current = current->left;

		}


		else if (value > current->key) {

			if (current->right == nullptr) {
				current->right = create(value);
				break;
			}
		else  current = current->right;

		}

		else break;

	
	}


}


void PreOrderTraversal(Node* root, ofstream& out) {

	if (root != nullptr) {
		out << root->key << endl;
		PreOrderTraversal(root->left, out);
		PreOrderTraversal(root->right, out);
	}




}







int main() {




	
	ifstream in;
	ofstream out;

	string line;

	in.open("input.txt");
	out.open("output.txt");

	Node* root = nullptr;
	
	
	cout << endl;

	while (getline(in, line)) {

		int value = stoi(line);

		if (root == nullptr) {

			root = create(value);
			

		}
		else {
			insert(root, value);
			
		}


		


		

	}

	

	
	PreOrderTraversal(root, out);


	

	



	in.close();
	out.close();
}
