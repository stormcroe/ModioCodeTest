#include "codeTestLibrary.h"
#include <unistd.h>

void CodeTestLibrary::asyncFunction(std::function<void(int)> callback, int x)
{
    // after 10 seconds
    sleep(10);
    callback(x);
}
