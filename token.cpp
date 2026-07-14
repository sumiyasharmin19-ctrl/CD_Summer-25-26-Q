#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream fin("input.txt");
    ofstream fout("output.txt");

    string token;

    while (fin >> token)
    {
        // Keyword
        if (token == "int" || token == "float" || token == "char" || token == "return")
        {
            fout << token << " Keyword" << endl;
        }

        // Operator
        else if (token == "+" || token == "-" || token == "*" ||
                 token == "/" || token == "=")
        {
            fout << token << " Operator" << endl;
        }

        // Separator
        else if (token == ";" || token == "," || token == "(" ||
                 token == ")" || token == "{" || token == "}")
        {
            fout << token << " Separator" << endl;
        }

        // Number
        else if (token[0] >= '0' && token[0] <= '9')
        {
            fout << token << " Number" << endl;
        }

        // Identifier
        else
        {
            fout << token << " Identifier" << endl;
        }
    }

    fin.close();
    fout.close();

    return 0;
}
