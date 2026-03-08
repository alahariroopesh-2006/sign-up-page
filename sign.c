#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

// Structure to store user details
struct User {
    char name[50];
    char email[50];
    char password[50];
    char mobile[15];
    int age;
};

// Function prototypes
bool isValidName(char name[]);
bool isValidEmail(char email[]);
bool isPasswordMatch(char p1[], char p2[]);
bool isValidPasswordLength(char password[]);
bool isStrongPassword(char password[]);
bool isValidMobile(char mobile[]);
bool isValidAge(int age);

int main() {
    struct User user;
    char password2[50];

    printf("\n--- Signup Form ---\n");

    // Input Name
    printf("Enter Your Name: ");
    fgets(user.name, sizeof(user.name), stdin);
    user.name[strcspn(user.name, "\n")] = 0; // remove newline

    // Input Email
    printf("Enter Your Email: ");
    fgets(user.email, sizeof(user.email), stdin);
    user.email[strcspn(user.email, "\n")] = 0;

    // Input Password
    printf("Enter Password: ");
    fgets(user.password, sizeof(user.password), stdin);
    user.password[strcspn(user.password, "\n")] = 0;

    printf("Confirm Password: ");
    fgets(password2, sizeof(password2), stdin);
    password2[strcspn(password2, "\n")] = 0;

    // Input Mobile
    printf("Enter Your Mobile Number: ");
    fgets(user.mobile, sizeof(user.mobile), stdin);
    user.mobile[strcspn(user.mobile, "\n")] = 0;

    // Input Age
    printf("Enter Your Age: ");
    scanf("%d", &user.age);

    // Test results
    int passed = 0, totalTests = 6;

    printf("\n--- Test Results ---\n");

    printf("Test for name: %s\n", isValidName(user.name) ? "PASSED" : "FAILED");
    if(isValidName(user.name)) passed++;

    printf("Test for email: %s\n", isValidEmail(user.email) ? "PASSED" : "FAILED");
    if(isValidEmail(user.email)) passed++;

    printf("Test for password match: %s\n", isPasswordMatch(user.password, password2) ? "PASSED" : "FAILED");
    if(isPasswordMatch(user.password, password2)) passed++;

    printf("Test for password length: %s\n", isValidPasswordLength(user.password) ? "PASSED" : "FAILED");
    if(isValidPasswordLength(user.password)) passed++;

    printf("Test for password strength: %s\n", isStrongPassword(user.password) ? "PASSED" : "FAILED");
    if(isStrongPassword(user.password)) passed++;

    printf("Test for mobile number: %s\n", isValidMobile(user.mobile) ? "PASSED" : "FAILED");
    if(isValidMobile(user.mobile)) passed++;

    printf("Test for age: %s\n", isValidAge(user.age) ? "PASSED" : "FAILED");
    if(isValidAge(user.age)) passed++;

    printf("\n%d test case(s) passed out of %d\n", passed, totalTests);

    if(passed == totalTests)
        printf("\nAccount Successfully Created!!\n");
    else
        printf("\nOops, something is wrong!!\n");

    return 0;
}

// --- Validation Functions ---

bool isValidName(char name[]) {
    for(int i = 0; name[i] != '\0'; i++)
        if(!isalpha(name[i]) && name[i] != ' ')
            return false;
    return strlen(name) > 0;
}

bool isValidEmail(char email[]) {
    return (strchr(email, '@') && strchr(email, '.'));
}

bool isPasswordMatch(char p1[], char p2[]) {
    return strcmp(p1, p2) == 0;
}

bool isValidPasswordLength(char password[]) {
    return strlen(password) >= 6;
}

bool isStrongPassword(char password[]) {
    bool hasUpper=false, hasLower=false, hasDigit=false, hasSpecial=false;
    for(int i=0; password[i]!='\0'; i++){
        if(isupper(password[i])) hasUpper = true;
        else if(islower(password[i])) hasLower = true;
        else if(isdigit(password[i])) hasDigit = true;
        else hasSpecial = true;
    }
    return hasUpper && hasLower && hasDigit && hasSpecial;
}

bool isValidMobile(char mobile[]) {
    if(strlen(mobile) != 10) return false;
    for(int i=0; i<10; i++)
        if(!isdigit(mobile[i])) return false;
    return true;
}

bool isValidAge(int age) {
    return age > 0;
}
