#include <iostream>
using namespace std;

int ReadPositiveNumber(string message)
{
    int number;
    do
    {
        cout << message;
        cin >> number;
    } while (number < 0);
    return number;
}

bool IsPrime(int number)
{
    if (number < 2)
        return false;

    for (int i = 2; i <= number / 2; i++)
    {
        if (number % i == 0)
            return false;
    }
    return true;
}

int main()
{
    int number = ReadPositiveNumber("Enter a positive number: ");

    if (IsPrime(number))
        cout << "The number is prime." << endl;
    else
        cout << "The number is not prime." << endl;

    return 0;
}
