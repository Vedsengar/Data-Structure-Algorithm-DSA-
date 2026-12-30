// Hashing basics 
 
// unordered_map<int, int > mp; 
// first int == key ( number)
// second int == frequency (value )

#include <iostream>
#include <unordered_map>
using namespace std;
int main () {
    
    int arr [] = {4, 2, 4, 1, 4, 2}; // array values 
    unordered_map<int , int> mp; // Creates a hashmap 

    for ( int i = 0 ; i<6 ; i++) {     
        mp[arr[i]]++;  // take current array , increase its frequency by 1 

    }
    cout << mp[4] << endl; 
    // Prints frequency of 4 = 3

    cout << mp[2] << endl; 
    // Prints frequency of 2 = 2

    cout << mp[1] << endl; 
    // Prints frequency of 1 = 1

    return 0;
}