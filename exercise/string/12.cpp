#include <iostream>
using std::cout;
using std::cin;
using std::endl;

#include <string>
using std::string;

int main()
{
    string main_str = "PYnative C++ Exercises";
    string sub_str = "C++";

    size_t index = main_str.find(sub_str);

    if(index != string::npos){
        cout << "Substring found!" << endl;
        cout << "Starting idnex: " << index << endl;
    }else{
        cout << "Substring not found in the main text." 
             << endl;
    }

    return 0;
}
