#include <iostream>
using namespace std;

int main(){
    string test;
    cin >> test;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Hello World!" << endl;
    getline(cin, test);
    cout << "You entered: " << test << endl;
    return 0;
}