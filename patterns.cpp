#include <bits/stdc++.h>
using namespace std;
void print1(int n) {
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}
void print2(int n) {
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}
void print3(int n) {
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}
void print4(int n) {
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i << " ";
        }
        cout << endl;
    }
}
void print5(int n) {
    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}
void print6 (int n) {
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - (i - 1); j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}
void print7 (int n) {
    for (int i = 0; i < n; i++)
    {  
        // Print leading spaces
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " " << " ";
        }
        // Print stars
        for (int j = 0; j <  2 * i + 1; j++)
        {
            cout << "*" << " ";
        }
        // Print trailing spaces
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " " << " ";
        }
        cout << endl;
    }
}
void print8 (int n) {
    int stars = 2 * n - 1;
    for( int i = 0; i < n; i++) {
        // Print leading spaces
        for (int j = 0; j < i; j++)
        {
            cout << " " << " ";
        }
        // Print stars
        for (int j = 0; j < stars; j++)
        {
            cout << "*" << " ";
        }
        // Print trailing spaces
        for (int j = 0; j < i; j++)
        {
            cout << " " << " ";
        }
        cout << endl;
        stars -= 2;
    }
}
void print9 (int n) {
    print7(n);
    print8(n);
}
void print10 (int n) {
    int stars;
    for (int i = 0; i < 2 * n - 1; i++)
    {
        if (i < n)
            stars = i;
        else
            stars = 2 * n - i;

        for (int j = 0; j < stars; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}
void print11 (int n ) {
    int binary = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << binary << " ";
            binary = 1 - binary; // Toggle between 1 and 0
        }
        cout << endl;
    }
}
void print12 (int n) {
    for (int i = 1; i <= n; i++)
    {
        // Print leading spaces
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        for (int j = 1; j <= 2 * (n - i); j++)
        {
            cout << " " << " ";
        }
        for (int j = i; j >= 1; j--)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}
void print13 (int n) {
  int number = 1;
  for(int i = 0; i< n; i++) {
      for (int j = 0; j <= i; j++)
      {
          cout << number++ << " ";
      }
    cout << endl;
  }
}
void print14 (int n) {
    for (int i = 0; i < n; i++) {
        for (char j = 'A'; j <= 'A' + n - i - 1;  j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}
void print15 (int n) {
    for (int i = 0; i < n; i++) {
        for (char j ='A'; j <= 'A'+ n - i - 1 ; j++) {
            cout << j << " ";
        }
        cout << endl;
    }
}
void print16 (int n) {
    for (int i = 0; i <  n; i++) {
        char ch = 'A' + i;
        for (int j = 0; j <= i ; j++) {
            cout << ch << " ";
        }
        cout << endl;
    }
}
void print17 (int n) {
    for (int i = 0; i <  n; i++) {
        //spaces
        for (int j = 0; j < n - i; j++)
        {
            cout << " " << " ";
        }

        char ch = 'A';
        for (int j = 0; j < (i * 2 + 1) ; j++) {
            cout << ch << " ";
            if (j < i) {
                ch++;
            } else {
                ch--;
            }
        }
        cout << endl;
    }
}
void print18 (int n) {
    for (int i = 0; i < n; i++) {
        char ch = 'A' + n - i - 1;
        for (int j = 0; j <= i; j++) {
            cout << ch++ << " ";
         }
         cout << endl;
    }
}
void print19 (int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i; j++) {
            cout << "*" << " ";
        }
        for (int j = 0; j < 2 * i; j++) {
            cout << " " << " ";
        }
        for (int j = 0; j < n - i; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i ; j++) {
            cout << "*" << " ";
        }
        for (int j = 0; j < 2 * (n - (i + 1)); j++)
        {
            cout << " " <<  " ";
        }
        for (int j = 0; j <= i; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}
void print20 (int n) {
    int initS = 2 * n - 2; 
    for (int i = 0; i < 2 * n - 1; i++)
    {
        int stars;
        if (i < n)
            stars = i;
        else
            stars = 2 * n - i - 2;

        for (int j = 0; j <= stars; j++) {
            cout << "*" << " ";
        }
        for (int j = 0; j < initS ; j++) {
            cout << " " << " ";
        }
        for (int j = 0; j <= stars; j++)
        {
            cout << "*" << " ";
        }
        if (i < n - 1) {
            initS -= 2;
        } else {
            initS += 2;
        }

        cout << endl;
    }
}
void print21 (int n) {
    for (int i = 0; i < n * 2 - 1; i++) {
        for (int j = 0; j < n * 2 - 1; j++) {
            int top = i;
            int left = j;
            int right = (2*n -2) -j;
            int bottom = (2*n -2) - i;
            int min = std::min({top, left, right, bottom});
            cout << n - min << " ";
        }
        cout << endl;
    }
}


int main() {
    // ****
    // ****
    // ****
    // ****
    // cout << "PATTERN 1 ->" << endl;
    // print1(4);

    // *
    // **
    // ***
    // ****
    //cout << "PATTEN 2 -> " << endl;
    // print2(4);

    // 1
    // 1 2
    // 1 2 3
    // 1 2 3 4
    //cout << "PATTERN 3 ->" << endl;
    // print3(4);

    // 1
    // 2 2
    // 3 3 3
    // 4 4 4 4
    //cout << "PATTERN 4 ->" << endl;
    // print4(4);

    // *****
    // ****
    // ***
    // **
    // *
    // cout << "PATTERN 5 ->" << endl;
    // print5(5);

    // 1 2 3 4 5
    // 1 2 3 4
    // 1 2 3
    // 1 2
    // 1
    // cout << "PATTERN 6 ->" << endl;
    // print6(5);

    //     *
    //    ***
    //   *****
    //  *******
    // *********
    // cout << "PATTERN 7 ->" << endl;
    // print7(5);


    // *********
    //  *******
    //   *****
    //    ***
    //     *
    // cout << "PATTERN 8 ->" << endl;
    // print8(5);

    //    //     *
    //    //    ***
    //    //   *****
    //    //  *******
    //    // *********
    //    // *********
    //    //  *******
    //    //   *****
    //    //    ***
    //    //     *
    // cout << "PATTERN 9 ->" << endl;
    // print9(5);

    // *
    // **
    // ***
    // ****
    // *****
    // ****
    // ***
    // **
    // *
    // cout << "PATTERN 10 ->" << endl;
    // print10(5);


    // 1
    // 0 1
    // 1 0 1
    // 0 1 0 1
    // 1 0 1 0 1
    // cout << "PATTERN 11 ->" << endl;
    // print11(5);


    // 1             1
    // 1 2         2 1
    // 1 2 3     3 2 1
    // 1 2 3 4 4 3 2 1
    // cout << "PATTERN 12 ->" << endl;
    // print12(5);


    // 1
    // 2 3
    // 4 5 6
    // 7 8 9 10
    // cout << "PATTERN 13 ->" << endl;
    // print13(5);

    // A
    // A B
    // A B C
    // A B C D
    // cout << "PATTERN 14 ->" << endl;
    // print14(4);

    // A B C D
    // A B C
    // A B
    // A
    // cout << "PATTERN 15 ->" << endl;
    // print15(4);


    // A
    // B B
    // C C C
    // D D D D
    // cout << "PATTERN 16 ->" << endl;
    // print16(4);

    //        A
    //      A B A
    //    A B C B A
    //  A B C D C B A
    // cout << "PATTERN 17 ->" << endl;
    // print17(4);

    // E
    // D E
    // C D E
    // B C D E 
    // A B C D E 
    // cout << "PATTERN 18 ->" << endl;
    // print18(5);

    // * * * * * * * * * * 
    // * * * *     * * * *
    // * * *         * * *
    // * *             * *
    // *                 *
    // *                 *
    // * *             * *
    // * * *         * * *
    // * * * *     * * * *
    // * * * * * * * * * *
    // cout << "PATTERN 19 ->
    // print19(5);


    // *                 *
    // * *             * *
    // * * *         * * *
    // * * * *     * * * *
    // * * * * * * * * * *
    // * * * *     * * * *
    // * * *         * * *
    // * *             * *
    // *                 *
    // cout << "PATTERN 20 ->" << endl;
    // print20(5);


    // 4 4 4 4 4 4 4
    // 4 3 3 3 3 3 4
    // 4 3 2 2 2 3 4
    // 4 3 2 1 2 3 4
    // 4 3 2 2 2 3 4
    // 4 3 3 3 3 3 4
    // 4 4 4 4 4 4 4
    cout << "PATTERN 21 ->" << endl;
    print21(4);
}