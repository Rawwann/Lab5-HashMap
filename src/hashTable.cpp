#include "hashTable.h"

Node::Node(string key, string value) {
  this->key = key;
  this->value = value;
  next = nullptr;
}

HashTable::HashTable(int size) {
  this->size = size;
  table = new Node*[size];
  for (int i = 0; i < size; i++) {
    table[i] = nullptr;
  }
}

// Convert a string key into an array index
int HashTable::hashFunction(string key) {
  unsigned long long hashValue = 0;
  for (int i = 0; i < key.length(); i++) {
    hashValue = hashValue * 31 + key[i];
  }
  return hashValue % size;
}

void HashTable::insert(string key, string value) {
  int index = hashFunction(key);
  Node* current = table[index];

  while (current != nullptr) {
    if (current->key == key) {
      current->value = value;
      return;
    }
    current = current->next;
  }

  Node* newNode = new Node(key, value);

  newNode->next = table[index];

  table[index] = newNode;
}

string HashTable::search(string key) {
  int index = hashFunction(key);
  Node* current = table[index];

  while (current != nullptr) {
    if (current->key == key) {
      return current->value;
    }
    current = current->next;
  }
  return "key not exist";
}

void HashTable::display() {
  for (int i = 0; i < size; i++) {
    cout << "index " << i << ": ";
    Node* current = table[i];
    while (current != nullptr) {
      cout << current->key << ": " << current->value << ", ";
      current = current->next;
    }
    cout << endl;
  }
}

HashTable::~HashTable() {
  for (int i = 0; i < size; i++) {
    Node* current = table[i];
    // 1- delete linkedlist nodes
    while (current != nullptr) {
      Node* temp = current;
      current = current->next;
      delete temp;
    }
  }
  // 2- delete array
  delete[] table;
}
