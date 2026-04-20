/**
 * @file exercise2_ssow11.cpp
 * @author Sounkarou Sow
 * @date 2026-04-20
 * @brief This program translates a sentence into Morse Code.
 */

#include <iostream>
#include <string>
#include <map>
using namespace std;

// function from class example to make everything lowercase
string toLowerCase(string str)
{
    string result = "";
    for (int i = 0; i < str.length(); i++)
    {
        result += tolower(str[i]);
    }
    return result;
}

// this class handles the translation
class MorseCodeTranslator
{
private:
    map<char, string> morse;

public:
    MorseCodeTranslator()
    {
        morse['a'] = ".-";
        morse['b'] = "-...";
        morse['c'] = "-.-.";
        morse['d'] = "-..";
        morse['e'] = ".";
        morse['f'] = "..-.";
        morse['g'] = "--.";
        morse['h'] = "....";
        morse['i'] = "..";
        morse['j'] = ".---";
        morse['k'] = "-.-";
        morse['l'] = ".-..";
        morse['m'] = "--";
        morse['n'] = "-.";
        morse['o'] = "---";
        morse['p'] = ".--.";
        morse['q'] = "--.-";
        morse['r'] = ".-.";
        morse['s'] = "...";
        morse['t'] = "-";
        morse['u'] = "..-";
        morse['v'] = "...-";
        morse['w'] = ".--";
        morse['x'] = "-..-";
        morse['y'] = "-.--";
        morse['z'] = "--..";
    }

    string translate(string sentence)
    {
        string output = "";

        // make everything lowercase so A and a are the same
        sentence = toLowerCase(sentence);

        for (int i = 0; i < sentence.length(); i++)
        {
            char ch = sentence[i];

            // only translate letters
            if (morse.find(ch) != morse.end())
            {
                output += morse[ch] + " ";
            }
        }

        return output;
    }
};

// this class just deals with user input/output
class Program
{
public:
    string getInput()
    {
        string text;
        cout << "Enter a sentence (max 50 characters): ";
        getline(cin, text);
        return text;
    }

    void showResult(string result)
    {
        cout << "Morse Code: " << result << endl;
    }

    bool again()
    {
        char choice;
        cout << "Do you want to try again? (y/n): ";
        cin >> choice;
        cin.ignore();
        return (choice == 'y' || choice == 'Y');
    }
};

int main()
{
    MorseCodeTranslator translator;
    Program app;

    bool run = true;

    while (run)
    {
        string sentence = app.getInput();

        if (sentence.length() > 50)
        {
            cout << "Too long, keep it under 50 characters.\n";
            continue;
        }

        string result = translator.translate(sentence);
        app.showResult(result);

        run = app.again();
    }

    cout << "Done.\n";
    return 0;
}