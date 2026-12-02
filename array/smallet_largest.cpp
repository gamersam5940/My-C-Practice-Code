#include <iostream>
using namespace std;

int main(){

    int arr[6] = {5,15,22,1,-15,24}; int smallest = INT8_MAX, largest = INT8_MIN;

    for(int i=0; i<(sizeof(arr)/sizeof(int)); i++){

        smallest = min(arr[i],smallest);
        largest = max(arr[i],largest);
    }
    cout << "smallest:"<<smallest <<" lagrest:"<< largest << endl;


}