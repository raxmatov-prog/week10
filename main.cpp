#include <iostream>
using namespace std;

//Problem 5

int main() {
    int a, b;
    cout << "Enter size of first list: ";
    cin >> a;
    cout << "Enter size of second list: ";
    cin >> b;
    if (a != b) {
        cout << "Two lists are not strictly identical" << endl;
        return 0;
    }
    int x[100], y[100];
    cout << "Enter elements of first list: ";
    for (int i = 0; i < a; i++) {
        cin >> x[i];
    }cout << "Enter elements of second list: ";
    for (int i = 0; i < b; i++) {
        cin >> y[i];
    }
    bool id = true;
    for (int i = 0; i < a; i++) {
        if (x[i] != y[i]) {
            i = false;
            break;
        }
    }
    if (id)
        cout << "Two lists are strictly identical" << endl;
    else
        cout << "Two lists are not strictly identical" << endl;
    return 0;
}


/*
//Problem 6

int main() {
    int a[26] = {0};
    char x;
    cout<<"Enter any characters: ";
    while(true) {
        cin>>x;
        if(x == '0') break;
        if(x >= 'a' && x <= 'z') {
            a[x - 'a']++;
        }}
    for(int i = 0; i < 26; ++i) {
        if(a[i] > 0)
            cout<<char('a' + i) << ": " << a[i]<<endl;
    }
    return 0;
}



//Problem 7

int main() {
    int n;
    cin >> n;
    int a[1000];
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (a[j] > a[j + 1]) {
                int b = a[j];
                a[j] = a[j + 1];
                a[j + 1] = b;
            }
        }
    }
    for (int i = 0; i < n; ++i) {
        cout << a[i] << " ";
    }
    return 0;
}


//Problem 8

int main() {
    int R = 10000;
    int a[6] = {0};
    srand(time(0));
    for(int i = 0; i < R; ++i) {
        int b = rand() % 6 + 1;
        a[b - 1]++;
    }
    for(int i = 0; i < 6; ++i) {
        cout<<"Value "<<i + 1<<" occurred "<< a[i]<<" times."<<endl;
    }
    return 0;
}

//Problem 9

void rev(int a[], int x, int y) {
    while (x < y) {
        int c = a[x];
        a[x] = a[y];
        a[y] = c;
        x++;
        y--;
    }
}
int main() {
    int n;
    cin >> n;
    int a[1000];
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    rev(a, 0, n - 1);
    for (int i = 0; i < n; ++i) {
        cout << a[i] << " ";
    }
    return 0;
}

 //Problem 10:

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;
    int a[1000];
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    bool x = true;
    for (int i = 1; i < n; ++i) {
        if (a[i] < a[i - 1]) {
            x = false;
            break;
        }
    }
    if (x)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;

    return 0;
}
*/