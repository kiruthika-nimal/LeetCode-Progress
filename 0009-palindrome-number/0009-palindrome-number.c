
bool isPalindrome(int x) {
    int org = x;
    int rev = 0;

    if (x < 0)
        return false;

    while (x > 0) {
        int digit = x % 10;

        if (rev > (2147483647 - digit) / 10)
            return false;

        rev = rev * 10 + digit;
        x = x / 10;
    }

    return org == rev;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna