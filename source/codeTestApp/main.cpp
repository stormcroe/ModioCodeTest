#include <iostream>
#include <vector>
#include <string>
#include <future>

#include <codeTestLibrary.h>

using namespace std;

int main()
{
    vector<string> msg {"Hello", "C++", "World", "from", "VS Code", "and the C++ extension!"};

    for (const string& word : msg)
    {
        cout << word << " ";
    }
    cout << endl;

    auto callback = [](int x){
        cout << "input to the function is: " << x << endl;
    };
    int input = 20;

    CodeTestLibrary::asyncFunction(callback, input);
}
