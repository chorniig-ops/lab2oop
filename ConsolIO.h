#pragma once
#include <iostream>
#include <cstring>
#include <Windows.h>

using namespace std;

class ConsolIO {
public:
    static double GetValue(istream& is) {
        double value;
        while (true) {
            is >> value;
            if (is.peek() == '\n') {
                is.get();
                break;
            }
            else {
                cout << "\n\tÍÅÊÎÐÅÊÒÍÈÉ ÂÂIÄ! Î÷iêóºòüñÿ ÷èñëî. Ïîâòîðiòü: ";
                is.clear();
                while (is.get() != '\n') {};
            }
        }
        return value;
    }

    static char* GetText(istream& is) {
        char* buffer = new char[255];
        while (true) {
            SetConsoleCP(1251);
            is.getline(buffer, 255, '\n');
            SetConsoleCP(866);

            size_t len = strlen(buffer);
            if (len > 0) {
                size_t emptyChar = 0;
                for (size_t i = 0; i < len; i++) {
                    if (buffer[i] == ' ') emptyChar++;
                }
                if (emptyChar != len) break;
            }
            cout << "\n\tÍÅÊÎÐÅÊÒÍÈÉ ÂÂIÄ! Î÷iêóºòüñÿ òåêñò. Ïîâòîðiòü ââiä: ";
        }
        is.clear();
        return buffer;
    }
};