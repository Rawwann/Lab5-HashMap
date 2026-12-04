#include "hashTable.h"

int main() {
  HashTable myTable(10);
  myTable.insert("FirstName", "Rawan");
  myTable.insert("SecondName", "Hany");
  myTable.insert("Age", "21");
  myTable.insert("Organization", "ITI");
  myTable.insert("Course", "Data Structure");
  myTable.insert("Task", "HashTable");
  myTable.insert("Intake", "47");

  cout << "search: " << myTable.search("FirstName") << endl;
  cout << "search: " << myTable.search("SecondName") << endl;
  cout << "Search Age: " << myTable.search("Age") << endl;
  cout << "search: " << myTable.search("Taskk") << endl;
  cout << "search: " << myTable.search("Task") << endl;

  myTable.insert("Age", "22");
  cout << "Search Age: " << myTable.search("Age") << endl;

  cout << "==================Hash Table==================" << endl;
  myTable.display();

  return 0;
}
