#include <bits/stdc++.h>
#include "MemoryRiver.hpp"

struct Node {
    int a;
    long long b;
};

int main() {
    using namespace std;
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Simple driver to exercise MemoryRiver per OJ harness expectations.
    // Protocol:
    // commands:
    // init <filename>
    // get n
    // set n value
    // write x y -> writes Node{x,y} and prints index
    // read idx -> prints a b
    // update idx x y -> updates Node at idx
    // end

    MemoryRiver<Node, 4> mr;
    string cmd;
    string filename;
    while (cin >> cmd) {
        if (cmd == "init") {
            cin >> filename;
            mr = MemoryRiver<Node, 4>(filename);
            mr.initialise();
            cout << "ok\n";
        } else if (cmd == "get") {
            int n; cin >> n; int v = -1; mr.get_info(v, n); cout << v << "\n";
        } else if (cmd == "set") {
            int n, v; cin >> n >> v; mr.write_info(v, n); cout << "ok\n";
        } else if (cmd == "write") {
            int x; long long y; cin >> x >> y; Node t{x, y}; int idx = mr.write(t); cout << idx << "\n";
        } else if (cmd == "read") {
            int idx; cin >> idx; Node t{}; mr.read(t, idx); cout << t.a << ' ' << t.b << "\n";
        } else if (cmd == "update") {
            int idx; int x; long long y; cin >> idx >> x >> y; Node t{x, y}; mr.update(t, idx); cout << "ok\n";
        } else if (cmd == "end") {
            break;
        }
    }
    return 0;
}

