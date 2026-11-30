#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    char* sentence_1 = new char[9999999];
    char* sentence_2 = new char[9999999];

    cout << "The first sentence: ";
    cin.getline(sentence_1, 9999999);
    cout << "The second sentence: ";
    cin.getline(sentence_2, 9999999);

    strcat(sentence_1, sentence_2);

    cout << "The result is: " << sentence_1 << endl;

    return 0;
}