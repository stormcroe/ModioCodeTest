#include "codeTestLibrary.h"

void CodeTestLibrary::asyncFunction(std::function<void(int)> callback, int x)
{
    // after 10 seconds
    callback(x);
}
