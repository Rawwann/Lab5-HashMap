#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <iostream>
#include <string>
using namespace std;

class Node {
 public:
  string key;
  string value;
  Node* next;
  Node(string key, string value);
};

class HashTable {
 private:
  int size;
  Node** table;
  int hashFunction(string key);

 public:
  HashTable(int size);
  void insert(string key, string value);
  string search(string key);
  void display();
  ~HashTable();
};

#endif