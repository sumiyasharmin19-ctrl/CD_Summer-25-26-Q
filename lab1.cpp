#include <iostream>
#include <vector>
#include <string>
#include <cctype>

using namespace std;

// Task 1
void checkNumber()
{
    string input;
    cout << "Enter a value: ";
    cin >> input;

    bool isNumber = !input.empty();

    for (char ch : input)
    {
        if (!isdigit(ch))
        {
            isNumber = false;
            break;
        }
    }

    cout << (isNumber ? "Numeric Constant" : "Not Numeric") << endl;
}

// Task 2
void detectOperators()
{
    string exp;
    cout << "Enter expression: ";
    cin >> exp;

    string operators = "+-*/=%";

    for (char ch : exp)
    {
        if (operators.find(ch) != string::npos)
            cout << "Operator Found: " << ch << endl;
    }
}

// Task 3
void checkComment()
{
    string line;

    cout << "Enter comment: ";
    getline(cin >> ws, line);

    if (line.rfind("//", 0) == 0)
        cout << "Single Line Comment" << endl;
    else if (line.size() >= 4 &&
             line.substr(0, 2) == "/*" &&
             line.substr(line.size() - 2) == "*/")
        cout << "Multi Line Comment" << endl;
    else
        cout << "Invalid Comment" << endl;
}

// Task 4
void validateIdentifier()
{
    string id;
    cout << "Enter identifier: ";
    cin >> id;

    bool valid = true;

    if (!(isalpha(id[0]) || id[0] == '_'))
        valid = false;

    for (int i = 1; i < id.size() && valid; i++)
    {
        if (!(isalnum(id[i]) || id[i] == '_'))
            valid = false;
    }

    cout << (valid ? "Valid Identifier" : "Invalid Identifier") << endl;
}

// Task 5
void calculateAverage()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> numbers(n);

    double sum = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> numbers[i];
        sum += numbers[i];
    }

    cout << "Average = " << sum / n << endl;
}

// Task 6
void findMinMax()
{
    int n;

    cout << "Enter size: ";
    cin >> n;

    vector<int> values(n);

    for (int i = 0; i < n; i++)
        cin >> values[i];

    int minimum = values[0];
    int maximum = values[0];

    for (int value : values)
    {
        if (value < minimum)
            minimum = value;

        if (value > maximum)
            maximum = value;
    }

    cout << "Minimum = " << minimum << endl;
    cout << "Maximum = " << maximum << endl;
}

// Task 7
void combineName()
{
    string first, last;

    cout << "First Name: ";
    cin >> first;

    cout << "Last Name: ";
    cin >> last;

    cout << "Full Name = " << first << " " << last << endl;
}

int main()
{
    checkNumber();
    detectOperators();
    checkComment();
    validateIdentifier();
    calculateAverage();
    findMinMax();
    combineName();

    return 0;
}
