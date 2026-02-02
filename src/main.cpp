#include <iostream>
using namespace std;
#include "../include/Task.h"

int main() {
    Task t1(1, "Learn C++", "Study OOP and STL");

    cout << "Task ID: " << t1.getId() <<endl;
    cout << "Title: " << t1.getTitle() << endl;
    cout << "Description: " << t1.getDescription() << endl;
    cout << "Completed: " << (t1.isCompleted() ? "Yes" : "No") << endl;

    t1.markCompleted();

    cout << "After completion: "
              << (t1.isCompleted() ? "Yes" : "No") << endl;

    return 0;
}
