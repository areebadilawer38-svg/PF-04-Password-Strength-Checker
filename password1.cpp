#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main()
{
    string password;

    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;
    bool hasSpecial = false;
    bool commonPassword = false;

    cout << "=================================\n";
    cout << "   PASSWORD STRENGTH CHECKER\n";
    cout << "=================================\n\n";

    cout << "Enter a password: ";
    getline(cin, password);

    // Common Password List
    string weakPasswords[] =
    {
        "123456",
        "12345678",
        "password",
        "password123",
        "qwerty",
        "abc123",
        "admin",
        "welcome"
    };

    for (int i = 0; i < 8; i++)
    {
        if (password == weakPasswords[i])
        {
            commonPassword = true;
            break;
        }
    }

    // Character Analysis
    for (int i = 0; i < password.length(); i++)
    {
        if (isupper(password[i]))
            hasUpper = true;

        else if (islower(password[i]))
            hasLower = true;

        else if (isdigit(password[i]))
            hasDigit = true;

        else
            hasSpecial = true;
    }

    int score = 0;

    if (password.length() >= 8)
        score++;

    if (hasUpper)
        score++;

    if (hasLower)
        score++;

    if (hasDigit)
        score++;

    if (hasSpecial)
        score++;

    // Penalize Common Passwords
    if (commonPassword)
        score = 1;

    cout << "\n========== PASSWORD ANALYSIS ==========\n";

    cout << "Length: " << password.length() << endl;

    if (hasUpper)
        cout << "✓ Contains Uppercase Letter\n";
    else
        cout << "✗ Missing Uppercase Letter\n";

    if (hasLower)
        cout << "✓ Contains Lowercase Letter\n";
    else
        cout << "✗ Missing Lowercase Letter\n";

    if (hasDigit)
        cout << "✓ Contains Number\n";
    else
        cout << "✗ Missing Number\n";

    if (hasSpecial)
        cout << "✓ Contains Special Character\n";
    else
        cout << "✗ Missing Special Character\n";

    if (commonPassword)
    {
        cout << "\n⚠ Warning: This is a commonly used password.\n";
        cout << "It can be easily guessed and is not secure.\n";
    }

    cout << "\nStrength Rating: ";

    if (score <= 2)
        cout << "Weak";
    else if (score == 3)
        cout << "Medium";
    else if (score == 4)
        cout << "Strong";
    else
        cout << "Very Strong";

    cout << endl;

    return 0;
}