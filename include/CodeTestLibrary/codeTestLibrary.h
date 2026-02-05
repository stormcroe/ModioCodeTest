#include <functional>

namespace CodeTestLibrary{
    void asyncFunction(std::function<void(int)> callback, int x);
}