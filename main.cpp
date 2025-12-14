#include <iostream>
#include <string>
using namespace std;
const int MAX = 100;
string titles[MAX];
string authors[MAX];
bool available[MAX];   // true = Available , false = Borrowed
int countBooks = 0;
void addBook() {
 if (countBooks == MAX) {
 cout << "Library is full!\n";
return;
    }
 cin.ignore();
cout << "Enter book title: ";
 getline(cin, titles[countBooks]);
 cout << "Enter author name: ";
 getline(cin, authors[countBooks]);
available[countBooks] = true; 
 countBooks++;
 cout << "Book added successfully.\n";
}
void searchBook() {
string searchTitle;
bool found = false;
cin.ignore();
cout << "Enter book title to search: ";
getline(cin, searchTitle);
for (int i = 0; i < countBooks; i++) {
 if (titles[i] == searchTitle) {
 cout << "\nBook Found!\n";
 cout << "Title: " << titles[i] << endl;
 cout << "Author: " << authors[i] << endl;
 cout << "Status: ";
 if (available[i])
 cout << "Available\n";
 else
cout << "Borrowed\n";
   found = true;
   break;
        }
    }
  if (!found)
  cout << "Book not found.\n";
}
void borrowBook() {
  string title;
  cin.ignore();
  cout << "Enter book title to borrow: ";
 getline(cin, title);
 for (int i = 0; i < countBooks; i++) {
 if (titles[i] == title) {
 if (available[i]) {
  available[i] = false;
  cout << "Book borrowed successfully.\n";
 } else {
cout << "Book is already borrowed.\n";
 }
 return;
 }
    }

cout << "Book not found.\n";
}
void returnBook() {
  string title;
   cin.ignore();
   cout << "Enter book title to return: ";
 getline(cin, title);
 for (int i = 0; i < countBooks; i++) {
 if (titles[i] == title) {
 if (!available[i]) {
 available[i] = true;
 cout << "Book returned successfully.\n";
 } else {
 cout << "Book is already available.\n";
 }
 return;
 }
 }
 cout << "Book not found.\n";
}
void displayBooks() {
 if (countBooks == 0) {
 cout << "No books in library.\n";
   return;
  }
  cout << "\nAll Books:\n";
   for (int i = 0; i < countBooks; i++) {
   cout << "\nBook " << i + 1 << endl;
   cout << "Title: " << titles[i] << endl;
   cout << "Author: " << authors[i] << endl;
   cout << "Status: ";
   if (available[i])
   cout << "Available\n";
   else
  cout << "Borrowed\n";
  }
}
int main() {
  int choice;
 do {
cout << "\n--- Library Menu ---\n";
   cout << "1. Add New Book\n";
 cout << "2. Search for Book\n";
 cout << "3. Borrow Book\n";
 cout << "4. Return Book\n";
cout << "5. Display All Books\n";
  cout << "0. Exit\n";
 cout << "Enter your choice: ";
 cin >> choice;
 switch (choice) {
 case 1:
 addBook();
 break;
 case 2:
 searchBook();
 break;
 case 3:
 borrowBook();
 break;
 case 4:
   returnBook();
 break;
 case 5:
 displayBooks();
 break;
 case 0:
 cout << "Goodbye!\n";
 break;
 default:
cout << "Invalid choice.\n";
 }
 } while (choice != 0);
 return 0;
}
