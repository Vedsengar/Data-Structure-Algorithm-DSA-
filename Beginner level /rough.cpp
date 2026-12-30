#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
   int arr[] = {5, 2, 5, 3, 2, 5, 1};
   unordered_map < int, int > mp;
   
   for ( int i = 0 ; i < 7 ; i++ )
     mp[arr[i]]++ ;
    
   cout << mp[2] ;
   
}