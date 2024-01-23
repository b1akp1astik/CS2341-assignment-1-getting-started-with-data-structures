//running on ubuntu locally and genuse server
#include <iostream>

using namespace std;


int main(int argc, char *argv[]) {
    // add your code
    cout << "Hello!" << endl;
    int num = atoi(argv[1]);
    for(int i = num; i >= 1; i--) {
        cout << i << endl;
    }
    cout << argv[2];
    cout << ", it is time for data structures." << endl;

    return 0;
}
