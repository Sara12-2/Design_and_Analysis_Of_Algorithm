#include <iostream>
using namespace std;
int main()
{
int a[5], key;
bool found = false;
for(int i = 0; i < 5; i++)
    cin >> a[i];
cin >> key;
for(int i = 0; i < 5; i++)
{
    if(a[i] == key)
    {
        cout << "Found at index " << i;
        found = true;
        break;
    }
}
if(!found) cout << "Not found";
}
