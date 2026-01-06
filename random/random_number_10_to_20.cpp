#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;
int printRandomNumberFrom1To10(int from, int to)
{
	int randNum = rand() % (to - from + 1) + from;
	return randNum;
}
int main()
{
	srand((unsigned)time(NULL));
	cout << printRandomNumberFrom1To10(10, 20)<<endl;
	cout << printRandomNumberFrom1To10(10, 20) << endl;
}
