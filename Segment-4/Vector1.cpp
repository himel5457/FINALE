#include <iostream>
#include <vector>
#include <algorithm>

void display(const std::vector<int> &v)
{
    for (int value : v)
    {
        std::cout << value << ' ';
    };
}
int main()
{
    std::vector<int> v = {14, 7, 28, 21, 35};

    // add value
    v.push_back(42);

    // insert
    v.insert(v.begin(), 10);
    v.insert(v.begin() + 3, 18);

    // ERASE
    v.erase(v.begin() + 2);

    //Replace
    v.at(1) = 50;

    //sort
    sort(v.begin(),v.end());

    //reverse
    reverse(v.begin(),v.end());

    
    display(v);

}
/*display for loop

   for (int i = 0; i < v.size(); i++) {
     std::cout << v[i] << " ";
   }
*/
