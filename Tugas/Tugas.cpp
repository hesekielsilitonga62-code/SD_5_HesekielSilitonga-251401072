#include <iostream>
#include <cstdlib>

using namespace std;

int main(){
    system("cls");

    int arr[3][3][4];
    int temp = 2;

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            for (int k = 0; k < 4; k++){
                arr[i][j][k] = temp;
                temp += 2;
            }
        }
    }

    for (int i = 0; i < 3; i++){
        cout << "\nTabel " << i + 1 << endl;
        for (int j = 0; j < 3; j++){
            for (int k = 0; k < 4; k++){
                cout << arr[i][j][k] << " ";
            }
            cout << endl;
        }
    }
}
