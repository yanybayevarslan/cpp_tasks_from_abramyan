#include <windows.h>

int main() {
    const char* url = "https://chatgpt.com/";

    ShellExecuteA(
        NULL,
        "open",
        url,
        NULL,
        NULL,
        SW_SHOWNORMAL
    );

    return 0;
}
