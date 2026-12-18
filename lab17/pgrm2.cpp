#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> students;

    students[101] = "Bhavya";
    students[102] = "Rahul";
    students[103] = "Aman";

    cout << "Student Records:" << endl;

    for (auto it = students.begin(); it != students.end(); it++) {
        cout << it->first << " : " << it->second << endl;
    }

    return 0;
}