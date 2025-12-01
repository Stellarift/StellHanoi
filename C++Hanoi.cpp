#include <iostream>
using namespace std;

void hanoi(int n, char source, char target, char auxiliary) {
    if (n == 1) {
        cout << "Переместить диск 1 с " << source << " на " << target << endl;
        return;
    }
    hanoi(n - 1, source, auxiliary, target);
    cout << "Переместить диск " << n << " с " << source << " на " << target << endl;
    hanoi(n - 1, auxiliary, target, source);
}

int main() {
    setlocale(LC_ALL, "ru");
    int n = 3; //кол-во дисков
    hanoi(n, 'A', 'C', 'B');
    return 0;
}