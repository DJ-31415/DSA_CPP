#include <iostream>
#include <vector>
using namespace std;

string intToRoman(int num) {
       string val[1001] = {""};
        val[1] = "I";
        val[4] = "IV";
        val[5] = "V";
        val[9] = "IX";
        val[10] = "X";
        val[40] = "XL";
        val[50] = "L";
        val[90] = "XC";
        val[100] = "C";
        val[400] = "CD";
        val[500] = "D";
        val[900] = "CM";
        val[1000] = "M";
        
        int arr[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
        string str = "";

        while (num > 0 ){
            for(int i = 0; i < 13; i++){
                while (num >= arr[i]) {
                    num -= arr[i];
                    str += val[arr[i]];
                }
            }
        }

        return str;
    }

int main(){
    cout << intToRoman(58) << endl;
    return 0;
}
