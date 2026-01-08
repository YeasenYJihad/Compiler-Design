#include <iostream>
#include <string>
using namespace std;

/*
 Regular Expression:
 RE = b* a [ a + ba(a+b) ]*
 DFA-based implementation
*/

int main()
{
    string s;
    cout << "Enter input string: ";
    cin >> s;

    int state = 0; // q0

    for (char ch : s)
    {
        switch (state)
        {
        case 0: // b*
            if (ch == 'b')
                state = 0;
            else if (ch == 'a')
                state = 1;
            else
                state = -1;
            break;

        case 1: // accepting state
            if (ch == 'a')
                state = 1;
            else if (ch == 'b')
                state = 2;
            else
                state = -1;
            break;

        case 2: // after b
            if (ch == 'a')
                state = 3;
            else
                state = -1;
            break;

        case 3: // after ba
            if (ch == 'a' || ch == 'b')
                state = 1;
            else
                state = -1;
            break;

        default:
            state = -1;
        }

        if (state == -1)
            break;
    }

    if (state == 1)
        cout << "String ACCEPTED" << endl;
    else
        cout << "String REJECTED" << endl;

    return 0;
}
