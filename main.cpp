//running on ubuntu locally and genuse server
#include <iostream>


int main(int argc, char *argv[]) {
    // add your code
    std::string error = "Please enter only an int number greater than 1 and then your name into command line\n";
    if(argc<3){std::cout << error; return 0;}
    else if(argc>3){std::cout << error; return 0;}
    std::cout << "Hello!\n";
    int num = atoi(argv[1]);
    if (num<1) {std::cout << error; return 0;}
    for(int i = num; i >= 1; i--) {std::cout << i << std::endl;}
    std::cout << argv[2] << ", it is time for data structures.\n";

    return 0;
}
