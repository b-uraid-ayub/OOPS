#include <iostream>
#include <string>
using namespace std;

class MyString {
    string str;

public:
    MyString(string s) {
        str = s;
    }

    MyString operator+(MyString obj) {
        return MyString(str + obj.str);
    }

    bool operator==(MyString obj) {
        return str == obj.str;
    }

    void display() {
        cout << str << endl;
    }
};

int main() {
    MyString s1("Hello ");
    MyString s2("World");

    MyString s3 = s1 + s2;

    cout << "Joined String: ";
    s3.display();

    if (s1 == s2)
        cout << "Strings are equal";
    else
        cout << "Strings are not equal";

    return 0;
}
