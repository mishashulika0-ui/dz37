#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <string>
#include <random>
using namespace std;

int main() {
    vector<int> v;
    for (int i = 1; i <= 20; i++) {
        v.push_back(i);
    }

    cout << "Vector: ";
    vector<int>::iterator it1;
    for (it1 = v.begin(); it1 != v.end(); it1++) {
        cout << *it1 << " ";
    }
    cout << endl;

    cout << "Front: " << v.front() << endl;
    cout << "Back: " << v.back() << endl;
    cout << "Middle: " << v.at(v.size() / 2) << endl;

    v.resize(25, 0);

    v.resize(10);

    for (int i = 0; i < (int)v.size(); i++) {
        if (v[i] % 2 == 0) {
            v[i] = v[i] * v[i];
        }
    }

    v.insert(v.begin() + 2, 100);

    v.erase(v.begin() + 4);

    v.pop_back();

    v.clear();
    if (v.empty()) {
        cout << "Vector is empty" << endl;
    }
    else {
        cout << "Vector is NOT empty" << endl;
    }

    vector<int> a(10);
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dis(10, 99);
    for (int i = 0; i < (int)a.size(); i++) {
        a[i] = dis(gen);
    }

    sort(a.begin(), a.end());

    sort(a.begin(), a.end(), greater<int>());

    reverse(a.begin(), a.end());

    vector<int>::iterator it50 = find(a.begin(), a.end(), 50);
    if (it50 != a.end()) {
        cout << "50 found at index: " << (it50 - a.begin()) << endl;
    }
    else {
        cout << "50 not found" << endl;
    }

    cout << "Count 25: " << count(a.begin(), a.end(), 25) << endl;

    cout << "Min = " << *min_element(a.begin(), a.end()) << endl;
    cout << "Max = " << *max_element(a.begin(), a.end()) << endl;

    cout << "Sum = " << accumulate(a.begin(), a.end(), 0) << endl;

    a.erase(remove(a.begin(), a.end(), 30), a.end());

    sort(a.begin(), a.end());
    a.erase(unique(a.begin(), a.end()), a.end());

    vector<string> words;
    words.push_back("apple");
    words.push_back("pear");
    words.push_back("kiwi");
    words.push_back("banana");
    words.push_back("cat");
    words.push_back("dog");
    sort(words.begin(), words.end());

    words.erase(
        remove_if(words.begin(), words.end(),
            [](const string& s) {
                if (s.size() < 4) {
                    return true;
                }
                else {
                    return false;
                }
            }
        ),
        words.end()
    );

    bool anyGreater50 = any_of(a.begin(), a.end(),
        [](int x) {
            if (x > 50) return true;
            else return false;
        }
    );
    if (anyGreater50) {
        cout << "There is number > 50" << endl;
    }
    else {
        cout << "There is NO number > 50" << endl;
    }

    bool allEven = all_of(a.begin(), a.end(),
        [](int x) {
            if (x % 2 == 0) return true;
            else return false;
        }
    );
    if (allEven) cout << "All even" << endl;
    else cout << "Not all even" << endl;

    bool noneNegative = none_of(a.begin(), a.end(),
        [](int x) {
            if (x < 0) return true;
            else return false;
        }
    );
    if (noneNegative) cout << "No negative numbers" << endl;
    else cout << "There are negatives" << endl;

    vector<int>::iterator itEven = find_if(a.begin(), a.end(),
        [](int x) {
            if (x % 2 == 0) return true;
            else return false;
        }
    );
    if (itEven != a.end()) cout << "First even: " << *itEven << endl;

    vector<int>::iterator it70 = find_if(a.begin(), a.end(),
        [](int x) {
            if (x > 70) return true;
            else return false;
        }
    );
    if (it70 != a.end()) cout << "First >70: " << *it70 << endl;

    replace_if(a.begin(), a.end(),
        [](int x) {
            if (x < 20) return true;
            else return false;
        },
        0
    );

    int cnt40 = count_if(a.begin(), a.end(),
        [](int x) {
            if (x > 40) return true;
            else return false;
        }
    );
    cout << "Count > 40: " << cnt40 << endl;

    vector<int> b(a.size());
    copy(a.begin(), a.end(), b.begin());

    shuffle(b.begin(), b.end(), gen);

    if (is_sorted(b.begin(), b.end())) {
        cout << "Vector is sorted" << endl;
    }
    else {
        cout << "Vector is not sorted" << endl;
    }

    vector<int> c;
    c.push_back(1); c.push_back(3); c.push_back(5); c.push_back(7);
    vector<int> d;
    d.push_back(2); d.push_back(4); d.push_back(6); d.push_back(8);
    vector<int> merged(8);
    merge(c.begin(), c.end(), d.begin(), d.end(), merged.begin());

    rotate(a.begin(), a.begin() + 2, a.end());

    cout << "Distance example: " << distance(a.begin(), a.begin() + 1) << endl;

    double avg = accumulate(a.begin(), a.end(), 0.0) / a.size();
    cout << "Average = " << avg << endl;

    nth_element(a.begin(), a.end() - 2, a.end());
    cout << "Second largest: " << *(a.end() - 2) << endl;

    cout << "Reverse: ";
    vector<int>::reverse_iterator rit;
    for (rit = a.rbegin(); rit != a.rend(); rit++) {
        cout << *rit << " ";
    }
    cout << endl;

    a.emplace_back(111);
    a.emplace_back(222);
    a.emplace_back(333);

}
