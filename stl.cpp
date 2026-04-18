//pairs
#include <iostream>
#include <utility>
#include <vector>
using namespace std;


void Pairs(){
    pair<int, int> p = {1,2};
    cout<<p.second<<endl;
    pair<int, pair<int, int>> p2 = {1, {2,3}};
    cout<<p2.second.second;
    pair<int, int> arr[] = {{1,2}};
}

void Vectors(){
    vector <int> vec;
    vec.push_back(1);
    vec.emplace_back(2);
    // cout<<vec[8];

    vector <pair<int, int>> vectorpair;
    vector <int> v(5, 100);

    vector <int> v2(v);
    cout<<v2[0];
}

int main(){
    // Pairs();
    Vectors();

}
