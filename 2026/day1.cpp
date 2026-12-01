#include <iostream>
#include <cstdio>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;

typedef long long ll;

void setup() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("day1.txt", "r", stdin);
    cin.clear();
    fseek(stdin, 0, SEEK_SET);
}

vector<pair<int, ll>> sortedByCount() {
    unordered_map<ll, int> counts;
    ll id;

    while (cin >> id) {
        counts[id]++;
    }

    vector<pair<int, ll>> byCount;
    for (auto &p : counts) {
        byCount.emplace_back(p.second, p.first);
    }

    sort(byCount.begin(), byCount.end());
    return byCount;
}

void problem1() {
    vector<pair<int, ll>> byCount = sortedByCount();

    ll product = 1;
    for (auto it = byCount.rbegin(); it != byCount.rbegin() + 3; it++) {
        product *= it->second;
    }

    cout << product << '\n';
}

void problem2() {
    vector<pair<int, ll>> byCount = sortedByCount();

    ll product = 1;
    for (auto it = byCount.begin(); it != byCount.begin() + 3; it++) {
        product *= it->second;
    }

    cout << product << '\n';
}

int main() {
    setup();
    problem1();
    setup();
    problem2();
    return 0;
}
