#include <iostream>
#include <string>

using namespace std;

void classifyToken(const string &word)
{
    string keywords[] = {"int", "float", "char", "void", "cout", "cin"};

    bool keyword = false;

    for (string key : keywords)
    {
        if (word == key)
        {
            cout << "Keyword : " << word << endl;
            keyword = true;
            break;
        }
    }

    if (!keyword)
    {
        if (!word.empty() && isdigit(word[0]))
            cout << "Number : " << word << endl;
        else
            cout << "Identifier : " << word << endl;
    }
}

void lexicalAnalyzer(string line)
{
    char operators[] = {'+', '-', '*', '/', '=', '<', '>'};
    char punctuations[] = {';', ',', '(', ')', '{', '}'};

    string current = "";

    char *ptr = &line[0];

    while (true)
    {
        char ch = *ptr;

        if (ch == '\0')
            break;

        if (isalnum(ch) || ch == '.' || ch == '_')
        {
            current += ch;
        }
        else
        {
            if (!current.empty())
            {
                classifyToken(current);
                current.clear();
            }

            for (char op : operators)
            {
                if (ch == op)
                {
                    cout << "Operator : " << ch << endl;
                    break;
                }
            }

            for (char p : punctuations)
            {
                if (ch == p)
                {
                    cout << "Punctuation : " << ch << endl;
                    break;
                }
            }
        }

        ptr++;
    }

    if (!current.empty())
        classifyToken(current);
}

int main()
{
    string code = "cout << 20 + a * 60.5;";

    lexicalAnalyzer(code);

    return 0;
}
