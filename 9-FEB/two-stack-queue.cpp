#include <bits/stdc++.h>

using namespace std;

class TwoStacks {
private:
    queue<int> q1, q2;

public:
    void push1(int x) {
        q1.push(x);
        int sz = q1.size();
        while (sz-- > 1) {
            q1.push(q1.front());
            q1.pop();
        }
    }

    void pop1() {
        if (!q1.empty()) {
            q1.pop();
        }
    }

    int top1() {
        if (q1.empty()) return -1;
        return q1.front();
    }

    void push2(int x) {
        q2.push(x);
        int sz = q2.size();
        while (sz-- > 1) {
            q2.push(q2.front());
            q2.pop();
        }
    }

    void pop2() {
        if (!q2.empty()) {
            q2.pop();
        }
    }

    int top2() {
        if (q2.empty()) return -1;
        return q2.front();
    }
};

int main() {
    TwoStacks st;
    int q;
    cin >> q;

    while (q--) {
        int type;
        cin >> type;

        if (type == 1) {
            int x;
            cin >> x;
            st.push1(x);
        }
        else if (type == 2) {
            st.pop1();
        }
        else if (type == 3) {
            cout << st.top1() << endl;
        }
        else if (type == 4) {
            int x;
            cin >> x;
            st.push2(x);
        }
        else if (type == 5) {
            st.pop2();
        }
        else if (type == 6) {
            cout << st.top2() << endl;
        }
    }

    return 0;
}
