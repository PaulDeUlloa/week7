#include <iostream>
using namespace std;

// checks whether a C string is a valid hexadecimal string
bool isSimpleHexString(const char *p, bool &isDigitsOnly)
{
    bool isHex = true;
    isDigitsOnly = true;

    // passes over the C string using the pointer until the NULL terminator!
    while (*p != '\0')
    {
        char currentChar = *p;

        // If the character is a digit between 0–9, it is valid hex and still digits only
        if (currentChar >= '0' && currentChar <= '9')
        {
        }
        //! If a character is A–F or a–f it is valid hex but not digits only
        else if ((currentChar >= 'A' && currentChar <= 'F') || (currentChar >= 'a' && currentChar <= 'f'))
        {
            isDigitsOnly = false;
        }
        else
        {
            isHex = false;
            isDigitsOnly = false;
        }

        p++;
    }

    return isHex;
}

int main()
{
    bool isDigitsOnly;

    //! The following C-string
    char s0[] = {'0', '\0'};                     // return true and true
    char s1[] = {'1', 'F', '\0'};                // return true and false
    char s2[] = {'1', '9', '\0'};                // return true and true
    char s3[] = {'1', 'f', '1', 'a', '\0'};      // return true and false
    char s4[] = {'1', '5', '1', '0', 'b', '\0'}; // return true and false
    char s5[] = {'0', '\0'};                     // return false and false
    char s6[] = {'b', '\0'};                     // return true and false
    char s7[] = {'1', 'p', '0', '\0'};           // return false and false
    char s8[] = {'1', '0', '1', 'g', '\0'};      // return false and false

    cout << isSimpleHexString(s0, isDigitsOnly) << " " << isDigitsOnly << endl;
    cout << isSimpleHexString(s1, isDigitsOnly) << " " << isDigitsOnly << endl;
    cout << isSimpleHexString(s2, isDigitsOnly) << " " << isDigitsOnly << endl;
    cout << isSimpleHexString(s3, isDigitsOnly) << " " << isDigitsOnly << endl;
    cout << isSimpleHexString(s4, isDigitsOnly) << " " << isDigitsOnly << endl;
    cout << isSimpleHexString(s5, isDigitsOnly) << " " << isDigitsOnly << endl;
    cout << isSimpleHexString(s6, isDigitsOnly) << " " << isDigitsOnly << endl;
    cout << isSimpleHexString(s7, isDigitsOnly) << " " << isDigitsOnly << endl;
    cout << isSimpleHexString(s8, isDigitsOnly) << " " << isDigitsOnly << endl;

    return 0;
}