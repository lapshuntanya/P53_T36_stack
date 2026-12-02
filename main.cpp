#include "MyStack.h"

int main() {

    myStack::Stack<int> nums;

    nums.showStack(); // empty


    nums.push_back(8);
    nums.push_back(88);
    nums.push_back(78);
    nums.push_back(67);
    nums.showStack();// 8 88 78 67

    //Розвантаження стеку - обробка стеку
    cout << "==============================\n\n";

    while (!nums.isEmpty()) {
        cout << "TOP: " << nums.top() << endl; //67
        nums.showStack(); //8 88 78 67
        cout <<endl;

        nums.pop_back(); //8 88 78
    }

    return 0;
}