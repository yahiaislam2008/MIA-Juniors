#include <iostream>
#include <map>

using namespace std;
// void switching(string* input){}

int convert(string *word)
{
    int length = word->size();
    int nums[100];

    map<string, int> digits{
        {"one", 1},
        {"two", 2},
        {"three", 3},
        {"four", 4},
        {"five", 5},
        {"six", 6},
        {"seven", 7},
        {"eight", 8},
        {"nine", 9},
        {"ten", 10}};
    int num = 0;
    int o = 0;
    if(*word == "stop")
    {
        return 0;
    }
    for (int i = 0; i < length; i++)
    {
        if (isdigit((*word)[i]))
            {
                nums[o] = (*word)[i] - '0';
                o++;
            }
        for (int j = 0; j < length; j++)
        {
            
            string s = word->substr(i, j);
            if (digits.find(s) != digits.end())
            {
                nums[o] = digits[s];
                o++;
            }
        }
    }
    num = nums[0] * 10 + nums[o - 1];
    return num;
}

string input;
string breakll = "stop";

int main()
{
    int i = 0;
    cout << "Enter numbers in word or digit form (or 'stop' to end): ";
    int sums = 0;
    int number = 0;
    do
    {
        
        cin >> input;
        // if (input == "stop") break;
        number = convert(&input);
        // cout << number << endl;

        sums += number;
        i++;

    } while (input != "stop");


    cout << "Sum: " << sums << endl;
  
    return 0;
}