#include <iostream>
#include <string>
#include "src/where.hpp"
using namespace std;

int main() {
  string text;
  cout << "Enter the string to search: ";
  getline(cin, text);

  string type;
  cout << "Do you want to search for a char or a string?: ";
  cin >> type;
  cin.ignore();

  if (type == "char") {
    char ch;
    cout << "Enter the char to search for: ";
    ch = cin.get();

    int index = find(text, ch);
    if (index != -1)
      cout << "The char '" << ch << "' is at position " << index << " in the string.\n";
    else
      cout << "-1\n";

  } else if (type == "string") {
    string query;
    cout << "Enter the substring to search for: ";
    getline(cin, query);

    int index = find(text, query);
    if (index != -1)
      cout << "The substring \"" << query << "\" is at position " << index << " in the string.\n";
    else
      cout << "-1\n";

  } else {
    cout << "-1\n";
  }

  return 0;
}
