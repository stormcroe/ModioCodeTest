#include <iostream>
#include <vector>
#include <string>
#include <future>
#include <chrono>

#include <codeTestLibrary.h>

using namespace std;

int main()
{
    bool callbackFinished = false;
    int input = 20;
    
    auto callback = [&callbackFinished](int x){
        cout << "input to the async function is: " << x << endl;
        callbackFinished = true;
    };
    auto future = std::async(
        std::launch::async,
        [callback, input](){
            CodeTestLibrary::asyncFunction(callback, input);
        }
    );

    int framecount = 0;
    std::string waitText {"Waiting: "};
    while (!callbackFinished)
    {
        // if (framecount % 10000 == 0)
        // {
        //     waitText += "#";
        // }
        cout << "\r" << waitText << std::flush;
    }
}
