#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    //number 1
    //FILE* f1;
    //FILE* f2;
    //fopen_s(&f1, "file1.txt", "r");
    //fopen_s(&f2, "file2.txt", "r");
    //if (f1 == NULL || f2 == NULL) {
    //    cout << "File error!\n";
    //    return 0;
    //}
    //char str1[256];
    //char str2[256];
    //int line = 1;
    //bool same = true;
    //while (true) {
    //    char* p1 = fgets(str1, 256, f1);
    //    char* p2 = fgets(str2, 256, f2);
    //    if (p1 == NULL && p2 == NULL) {
    //        break;
    //    }
    //    if (p1 == NULL || p2 == NULL || strcmp(str1, str2) != 0) {
    //        cout << "Line " << line << ":\n";
    //        if (p1 != NULL)
    //            cout << "File 1: " << str1;
    //        else
    //            cout << "File 1: No line\n";

    //        if (p2 != NULL)
    //            cout << "File 2: " << str2;
    //        else
    //            cout << "File 2: No line\n";
    //        same = false;
    //    }
    //    line++;
    //}
    //if (same)
    //    cout << "Files are identical!\n";
    //fclose(f1);
    //fclose(f2);


    //number 2
    //FILE* f;
    //FILE* result;
    //fopen_s(&f, "text.txt", "r");
    //fopen_s(&result, "statistics.txt", "w");
    //if (f == NULL || result == NULL) {
    //    cout << "File error!\n";
    //    return 0;
    //}
    //char ch;
    //int symbols = 0;
    //int lines = 0;
    //int vowels = 0;
    //int consonants = 0;
    //int digits = 0;
    //while ((ch = fgetc(f)) != EOF) {
    //    symbols++;
    //    if (ch == '\n')
    //        lines++;
    //    if (ch >= '0' && ch <= '9')
    //        digits++;
    //    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
    //        if (ch == 'a' || ch == 'e' || ch == 'i' ||
    //            ch == 'o' || ch == 'u' || ch == 'y' ||
    //            ch == 'A' || ch == 'E' || ch == 'I' ||
    //            ch == 'O' || ch == 'U' || ch == 'Y') {
    //            vowels++;
    //        }
    //        else {
    //            consonants++;
    //        }
    //    }
    //}
    //fprintf(result, "Symbols: %d\n", symbols);
    //fprintf(result, "Lines: %d\n", lines);
    //fprintf(result, "Vowels: %d\n", vowels);
    //fprintf(result, "Consonants: %d\n", consonants);
    //fprintf(result, "Digits: %d\n", digits);
    //fclose(f);
    //fclose(result);
    //cout << "Statistics saved!\n";


    //number 3
    FILE* f;
    FILE* result;
    fopen_s(&f, "text.txt", "r");
    fopen_s(&result, "encrypted.txt", "w");
    if (f == NULL || result == NULL) {
        cout << "File error!\n";
        return 0;
    }
    char ch;
    int key = 3;
    while ((ch = fgetc(f)) != EOF) {
        if (ch >= 'a' && ch <= 'z') {
            ch = (ch - 'a' + key) % 26 + 'a';
        }
        else if (ch >= 'A' && ch <= 'Z') {
            ch = (ch - 'A' + key) % 26 + 'A';
        }
        fputc(ch, result);
    }
    fclose(f);
    fclose(result);
    cout << "Text encrypted!\n";
}