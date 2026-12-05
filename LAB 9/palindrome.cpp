
#include <iostream>
#include <cstring>

using namespace std;
int main()
{
    char word[10];
    char reverse[10];

    cout <<"Enter a word: ";
    cin>> word;
    
    int length= static_cast<int>(strlen(word));
     for (int i = 0; i<length; i++)
     // this for K = k maksudnya k uppeercase and lowercase is still a k 
     word[i] = toupper(word[i]);
     //  also can use this word[i] = static_cast<char>(toupper(word[i]));

    for (int fwd = length - 1, bwd = 0; fwd >= 0; fwd--, bwd++) 
    {
    reverse[bwd] = word[fwd];// this for reverse 
    }
    
    
    for (int i = 0; i < length; i++)
    {
        if (word[i] != reverse[i]) 
        {
            cout << "This is a regular word\n";
            break;
        }

        if (i == length - 1) 
            cout << "This is a palindrome word\n";
        
    }
     
    return 0;
}