// whereDidIPutThat.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "strextra.h"
using namespace std;

int main() {
    cout << find("The quick brown fox", 'e') << endl;
    cout << find("The quick brown fox", "e") << endl;
    cout << find("The quick brown fox", ' ') << endl;
    cout << find("The quick brown fox", "quick") << endl;
    cout << find("The quick brown fox", "quiet") << endl;
    cout << find("The quick brown fox", "cow") << endl;
    cout << find("The quick brown fox", "hix") << endl;
    cout << find("11112", "112") << endl;
} 
