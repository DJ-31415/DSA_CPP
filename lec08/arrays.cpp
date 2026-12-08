// 3/4

#include <iostream>
#include <climits>
using namespace std;

int minIndex(int arr[5], int size) {
    int min = INT_MIN;
    for(int i=0; i<size; i++){
        if (arr[i] < min){
            min = i;
        }
    }
    return min;
}
int maxIndex(int arr[5], int size) {
    int max = INT_MAX;
    for(int i=0; i<size; i++){
        if (arr[i] < max){
            max = i;
        }
    }
    return max;
}



int main(){
    
    int marks1[5];
     
    int marks2[5] = {1,1,2,3,4};
    
    double price[] = {1,3,4,5,6,7,4.3};

    cout << marks1[2] << endl;
    cout << marks2[2] << endl;
    cout << sizeof(marks2) << endl;


    int size = 5;
    int marks[size];
    for(int i=0; i < size; i++){
        marks[i] = i*i;
        cout << marks[i] << endl;
    }


    // find the smallest value of array

    int arr[10] = {-1,2,1,-4,3,2,1,4,5,3} ;



    int min = INT_MAX;
    for(int i=0; i < 10; i++){
        if(arr[i] < min){
            min = arr[i];
        }
    }
    cout << "Smallest number in array is - { " << min << " }" << endl;

    // find the biggest value of array
    int max = INT_MIN;
    for(int i=0; i < 10; i++){
        if(arr[i] > max){
            max= arr[i];
        }
    }
    cout << "Biggest number in array is - { " << max << " }" << endl;



    int size1 = 10;

    for(int i=0; i < size1; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    // REVERSE the array 
    for(int i=0; i < (10/2)-1 ; i++){
        int j = arr[i];
        arr[i] = arr[size1 - (i+1)];
        arr[size1 -(i+1)] = j;        
    }

    for(int i=0; i < size1; i++){
        cout << arr[i] << " ";
    }


    // calculate the sum and product of all the numbers in an array 
    int sum = 0;
    int product = 1;
    for(int i=0; i < size1; i++){
        sum += arr[i];
        product *= arr[i];
    }
    cout << sum << " " << product << endl;


    // swaping the min and max in the array

    return 0;
}