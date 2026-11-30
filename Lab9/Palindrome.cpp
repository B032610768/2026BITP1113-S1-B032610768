/* #include <iostream>
#include <cstring>
using namespace std;
int main()
{
	char word[10]; //declare char array to store word
	char reverse[10]; 
	int length;
	cout << "Enter a word: ";
	cin >> word;
	length = strlen(word);

	//Change the word to upper case
	for (int i = 0;i < length;i++){
		//update the element to upper case
		word[i] = static_cast<char>(toupper(word[i]));
	}
	//copy the word in reverse manner
	//start read the word from the last to the first char
	//start store the reverse word from subscript 0
	for (int fwd = length - 1, bwd = 0;fwd >= 0; fwd--, bwd++) {
		reverse[bwd] = word[fwd];
	}
	//compare both word and reverse arrays 
	for (int i = 0;i < length;i++) {
		//if both elements of the same subscript are not identical
		if (word[i] != reverse[i])
		{
			cout << "This is a regular word\n";
			break;
		}
		//if comparison reach the last subscript
		//this code only executed if both elements are identical
		if (i == length - 1)
			cout << "This is a palindrome word\n";
	}
	return 0;
}
*/