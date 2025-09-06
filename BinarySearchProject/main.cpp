#include <iostream>
#include <vector>

using namespace std;

int isFindNumberHelper(vector<int>& elem, int num, int middle, int low, int high) {
    if(low >= high && low != num){
        return -1;
    }
    if(elem.at(middle) == num){
        if(middle == 0 || elem.at(middle - 1) != num){
            return middle;
        }
        else{
            high = middle - 1;
            middle = (low + middle - 1)/2;
            return isFindNumberHelper(elem, num, middle, low, high);
        }
    }
    if(elem.at(high) == num){
        return high;
    }
    if(elem.at(low) == num){
        return low;
    }
    if(num > elem.at(middle)){
        low = middle;
        middle = (high + middle)/2;
    }
    if(num < elem.at(middle)){
        high = middle;
        middle = (low + middle)/2;
    }
    return isFindNumberHelper(elem, num, middle, low, high);
}

int findNumber(vector<int>& elem, int num){
    return isFindNumberHelper(elem, num, elem.size()/2, 0, elem.size() - 1);
}

int main(){
    int index;
    
    vector<int> numQ = {3, 4, 5, 6, 7};
    vector<int> numP = {0, 1, 2, 2};
    vector<int> numS = {34, 43, 55};
    vector<int> numF = {0, 2};
    vector<int> numR = {10};
    
    cout << findNumber(numQ, 5) << endl;
    cout << findNumber(numP, 2) << endl;
    cout << findNumber(numS, 43) << endl;
    cout << findNumber(numF, 2) << endl;
    cout << findNumber(numR, 1) << endl;
}