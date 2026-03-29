#include <iostream>
using namespace std;

struct Node {
    string data;
    Node* next;
};
int hashFunction(string key) {
    int sum = 0;
    for(int i = 0; i < key.length(); i++) {
        sum += (int)key[i];
    }
    return sum % 10;
}
int main() {
    Node* hashTable[10];
    for(int i = 0; i < 10; i++) {
        hashTable[i] = NULL;
    }
    string nama[] = {"Ando","Beni","Citra","Doni","Eka","Eko","Gina","Intan","Joko","Kevin"};
    for(int i = 0; i < 10; i++) {
        int index = hashFunction(nama[i]);
        Node* newNode = new Node;
        newNode->data = nama[i];
        newNode->next = NULL;
        if(hashTable[index] == NULL) {
            hashTable[index] = newNode;
        } else {
            Node* temp = hashTable[index];
            while(temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }
    for(int i = 0; i < 10; i++) {
        cout << i << " : ";
        Node* temp = hashTable[i];
        while(temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    return 0;
}