#include <cctype> 
#include <iostream>
#include <string>

using namespace std;

char charEncrypt(char oriChar, int Offset) {

	char cipherChar = ' ';

	if (islower(oriChar) && oriChar + Offset <= 122) { cipherChar = (char)(oriChar + Offset); return cipherChar; }
	else if (isupper(oriChar) && oriChar + Offset <= 90) { cipherChar = (char)(oriChar + Offset); return cipherChar; }
	else if (islower(oriChar) && oriChar + Offset > 122) { Offset -= (123 - oriChar); oriChar = 'a'; return charEncrypt(oriChar, Offset); }
	else if (isupper(oriChar) && oriChar + Offset > 90) { Offset -= (91 - oriChar); oriChar = 'A'; return charEncrypt(oriChar, Offset); }
	else { cipherChar = oriChar; return cipherChar; }

}

int main() {

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int Input = 0, Offset = 0;
	string oriText, cipherText;

	cin >> Input;
	cin.ignore();
	getline(cin, oriText);

	Offset = Input % 26;

	for (size_t Cycle = 0;Cycle < oriText.size();++Cycle) {
		cipherText.push_back(charEncrypt(oriText.at(Cycle), Offset));
	}

	cout << cipherText;

	return 0;
}