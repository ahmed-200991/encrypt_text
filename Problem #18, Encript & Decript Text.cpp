#include <iostream>
#include <string>

using namespace std;

string ReadText()
{
    string Text;
    cout << "Enter a Text : ";
    getline(cin, Text);
    return Text;
}

string EncriptText(string Text, int EnCriptionKey)
{
    string Encription = "";
    for (int i = 0; i <= Text.length(); i++)
    {
        Text[i] = char((int)Text[i] + EnCriptionKey);
    }
    return Text;
}

string DecriptText(string Text, int DeCriptionKey)
{
    string Encription = "";
    for (int i = 0; i <= Text.length(); i++)
    {
        Text[i] = char((int)Text[i] - DeCriptionKey);
    }
    return Text;
}

int main()
{
    string Text = ReadText();
    string Encription = EncriptText(Text, 2);
    string Decripition = DecriptText(Encription, 2);
    cout << "Text Before Encripition : " << Text << endl;
    cout << "Text After Encripition  : " << Encription << endl;
    cout << "Text After Decripition  : " << Decripition << endl;
    return 0;
}